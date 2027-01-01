class Solution {
public:
    int n, m;
    vector<vector<int>> dp;
    int bfs(int row, int col, vector<vector<int>>& obstacleGrid){
        if(row==n-1 && col==m-1) return 1;

        if(dp[row][col]!=-1) return dp[row][col];

        int res = 0;

        if(row+1<n && obstacleGrid[row+1][col]!=1){
            res+=bfs(row+1, col, obstacleGrid);
        }
        if(col+1<m && obstacleGrid[row][col+1]!=1){
            res+=bfs(row, col+1, obstacleGrid);
        }

        return dp[row][col] = res;
    }

    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        n = obstacleGrid.size(), m = obstacleGrid[0].size();
        dp.assign(n, vector<int>(m, -1));
        if(obstacleGrid[0][0]==1 || obstacleGrid[n-1][m-1]==1) return 0;

        return bfs(0, 0, obstacleGrid);
    }
};