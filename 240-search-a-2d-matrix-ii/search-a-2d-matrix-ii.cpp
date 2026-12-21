class Solution {
public:
    bool searchMatrix(vector<vector<int>>& grid, int target) {
        int n = grid.size(), m = grid[0].size();

        int row = 0, col = m - 1;

        while(row < n && col >= 0){
            if(grid[row][col] == target){
                return true;
            }
            else if(grid[row][col] > target){
                col--;
            }
            else{
                row++;
            }
        }

        return false;
    }
};