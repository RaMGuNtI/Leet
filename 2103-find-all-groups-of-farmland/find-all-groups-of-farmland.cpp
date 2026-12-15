class Solution {
public:
    vector<vector<int>> visited;
    int m, n;
    void dfs(int row, int col, vector<vector<int>>& land, vector<int>& idxs){
        visited[row][col] = 1;
        vector<pair<int, int>> directions = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};

        for(auto dir: directions){
            int nrow = row + dir.first;
            int ncol = col + dir.second;

            if(nrow>=0 && ncol>=0 && nrow<m && ncol<n && land[nrow][ncol]==1 && visited[nrow][ncol]==0){
                if(idxs[0]<nrow || idxs[1]<ncol){
                    idxs = {nrow, ncol};
                }
                dfs(nrow, ncol, land, idxs);
            }
        }
    }
    
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m = land.size();
        n = land[0].size();
        visited.assign(m, vector<int>(n, 0));

        vector<vector<int>> res;
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(land[i][j]==1 && visited[i][j]==0){
                    vector<int> idxs = {i, j};
                    dfs(i, j, land, idxs);
                    res.push_back({i, j, idxs[0], idxs[1]});
                }
            }
        }

        return res;
    }
};