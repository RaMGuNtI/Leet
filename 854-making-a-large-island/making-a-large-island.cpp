class Solution {
public:
    int m, n;

    vector<pair<int, int>> directions = {
        {1, 0}, {0, 1}, {-1, 0}, {0, -1}
    };

    int solve(int row, int col,
              vector<vector<int>>& grid, int id) {

        grid[row][col] = id;

        int res = 1;

        for(auto dir : directions) {
            int nrow = row + dir.first;
            int ncol = col + dir.second;

            if(nrow < 0 || ncol < 0 ||
               nrow >= m || ncol >= n)
                continue;

            if(grid[nrow][ncol] == 1) {
                res += solve(nrow, ncol, grid, id);
            }
        }

        return res;
    }

    int largestIsland(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();

        unordered_map<int, int> islandSize;

        int id = 2;
        int largest_island = 0;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == 1) {
                    islandSize[id] = solve(i, j, grid, id);

                    largest_island = max(
                        largest_island, islandSize[id]
                    );

                    id++;
                }
            }
        }

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] != 0) continue;

                unordered_set<int> st;

                for(auto dir : directions) {
                    int nrow = i + dir.first;
                    int ncol = j + dir.second;

                    if(nrow < 0 || ncol < 0 ||
                       nrow >= m || ncol >= n)
                        continue;

                    if(grid[nrow][ncol] > 1) {
                        st.insert(grid[nrow][ncol]);
                    }
                }

                int res = 1;

                for(int islandId : st) {
                    res += islandSize[islandId];
                }

                largest_island = max(largest_island, res);
            }
        }

        return largest_island;
    }
};