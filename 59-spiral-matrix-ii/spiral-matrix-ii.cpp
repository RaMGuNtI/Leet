class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> matrix(n, vector<int> (n, 0));

        int num = 1;
        int st_row = 0;
        int st_col = 0;
        int ed_row = n-1;
        int ed_col = n-1;

        int max_num = n*n;
        while(num<=max_num){
            int i = st_col;
            while(i<=ed_col){
                matrix[st_row][i++] = num++;  
            }
            st_row++;
            
            i = st_row;
            while(i<=ed_row){
                matrix[i++][ed_col] = num++;
            }
            ed_col--;

            i = ed_col;
            while(i>=st_col){
                matrix[ed_row][i--] = num++;
            }
            ed_row--;

            i = ed_row;
            while(i>=st_row){
                matrix[i--][st_col] = num++;
            }
            st_col++;
        }

        return matrix;
    }
};