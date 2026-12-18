class Solution {
public:
    vector<vector<int>> matrixBlockSum(vector<vector<int>>& mat, int k) {
        int m = mat.size();
        int n = mat[0].size();

        vector<vector<int>> pref(m, vector<int>(n, 0));
        pref[0][0] = mat[0][0];
        
        for(int i=1; i<n; i++) pref[0][i] = pref[0][i-1] + mat[0][i];
        for(int i=1; i<m; i++) pref[i][0] = pref[i-1][0] + mat[i][0];

        for(int i=1; i<m; i++){
            for(int j=1; j<n; j++){
                pref[i][j] = pref[i-1][j] + pref[i][j-1] + mat[i][j] - pref[i-1][j-1];
            }
        }

        vector<vector<int>> res(m, vector<int>(n));
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                int min_i = max(i-k, 0);
                int min_j = max(j-k, 0);

                int max_i = min(m-1, i+k);
                int max_j = min(n-1, j+k);

                int sum = pref[max_i][max_j];

                if(min_i > 0)
                    sum -= pref[min_i-1][max_j];

                if(min_j > 0)
                    sum -= pref[max_i][min_j-1];

                if(min_i > 0 && min_j > 0)
                    sum += pref[min_i-1][min_j-1];

                res[i][j] = sum;
            }
        }

        return res;
    }
};