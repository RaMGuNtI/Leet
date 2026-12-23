class Solution {
public:
    vector<vector<int>> dp;
    int n, m;
    vector<pair<int, int>> directions = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};
    int solve(int row, int col, vector<vector<int>>& matrix){
        int curr_val = matrix[row][col];
        int res = 1;

        if(dp[row][col]!=-1) return dp[row][col];

        for(auto dir: directions){
            int nrow = row + dir.first;
            int ncol = col + dir.second;

            if(nrow<0 || ncol<0 || nrow>=n || ncol>=m) continue;

            if(curr_val<matrix[nrow][ncol]){
                res = max(res, 1 + solve(nrow, ncol, matrix));
            }
        }

        return dp[row][col] = res;
    }

    int longestIncreasingPath(vector<vector<int>>& matrix) {
        n = matrix.size(), m = matrix[0].size();
        dp.assign(n, vector<int>(m, -1));
        
        int ans = 1;

        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                ans = max(ans, solve(i, j, matrix));
            }
        }

        return ans;
    }
};