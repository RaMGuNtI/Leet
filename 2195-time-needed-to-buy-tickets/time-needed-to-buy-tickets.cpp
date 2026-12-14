class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        queue<pair<int, bool>> q;
        
        for(int i=0; i<tickets.size(); i++){
            q.push({tickets[i], i==k});
        }   
        int time = 0;

        while(!q.empty()){
            auto [tick, is_target] = q.front();
            q.pop();
            tick--;
            time++;
            if(tick==0 && is_target){
                return time;
            }else if(tick>0){
                q.push({tick, is_target});
            }
        }

        return -1;
    }
};