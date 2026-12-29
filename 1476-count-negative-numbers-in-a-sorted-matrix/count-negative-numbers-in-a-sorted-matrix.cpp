class Solution {
public:
    int lowerBound(vector<vector<int>>& grid, int n, int x, int row) {
        int low = 0, high = n - 1;

        int idx = n;
        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (grid[row][mid] >= x) {
                idx = mid;
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }

        return idx;
    }

    int countNegatives(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();

        int res = 0;
        for (int i = 0; i < n; i++) {
            int lb = lowerBound(grid, m, 0, i);
            // cout<<lb<<" \n";
            if (lb >= m) {
                res += m;
            } else {

                res += (m - lb - 1);
            }
        }

        return res;
    }
};