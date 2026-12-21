class Solution {
public:
    int m, n;
    int findMaxElCol(vector<vector<int>>& mat, int col){
        int idx, maxi = INT_MIN;

        for(int i=0; i<n; i++){
            if(maxi<mat[i][col]){
                idx = i;
                maxi = mat[i][col];
            }
        }

        return idx;
    }

    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        n = mat.size();
        m = mat[0].size();

        int low = 0, high = m-1;
        while(low<=high){
            int mid = low + (high - low)/2;
            int max_el_row = findMaxElCol(mat, mid);
            int val = mat[max_el_row][mid];
            
            int left_val = mid==0 ? -1 : mat[max_el_row][mid - 1];
            int right_val = mid==m-1 ? -1 : mat[max_el_row][mid + 1];

            if(val>left_val && val>right_val) return {max_el_row, mid};
            else if(val<left_val){
                high = mid - 1;
            }else{
                low = mid + 1;
            }
        }

        return {-1, -1};
    }
};
