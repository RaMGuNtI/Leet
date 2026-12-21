class Solution {
public:
    int snakesAndLadders(vector<vector<int>>& board) {
        int n = board.size();
        int final_place = n * n;

        vector<int> straight_board(final_place + 1);

        bool from_last = false;
        int idx = 1;

        for(int i = n-1; i >= 0; i--){
            if(from_last){
                for(int j = n-1; j >= 0; j--){
                    straight_board[idx++] = board[i][j];
                }
            }else{
                for(int j = 0; j < n; j++){
                    straight_board[idx++] = board[i][j];
                }
            }

            from_last = !from_last;
        }

        queue<pair<int, int>> q;
        vector<bool> visited(final_place + 1, false);

        q.push({1, 0});
        visited[1] = true;

        while(!q.empty()){
            auto [idx, rolls] = q.front();
            q.pop();

            if(idx == final_place) return rolls;

            for(int i = 1; i <= 6; i++){
                if(idx + i > final_place) break;

                int next_idx = idx + i;

                if(straight_board[next_idx] != -1){
                    next_idx = straight_board[next_idx];
                }

                if(!visited[next_idx]){
                    visited[next_idx] = true;
                    q.push({next_idx, rolls + 1});
                }
            }
        }

        return -1;
    }
};
