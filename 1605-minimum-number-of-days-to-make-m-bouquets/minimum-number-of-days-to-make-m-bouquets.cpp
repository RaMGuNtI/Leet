class Solution {
public:
    bool canPrepare(vector<int>& bloomDay, int days_spent, int m, int k){
        int curr_conse = 0;

        for(int i=0; i<bloomDay.size(); i++){
            if(bloomDay[i]<=days_spent){
                curr_conse++;
            }else{
                curr_conse = 0;
            }

            if(curr_conse==k){
                m--;
                curr_conse = 0;
            }
        }

        return m<=0;
    }


    int minDays(vector<int>& bloomDay, int m, int k) {
        int max_wait_time = *max_element(bloomDay.begin(), bloomDay.end());


        int low = *min_element(bloomDay.begin(), bloomDay.end());
        int high = max_wait_time;

        while(low<=high){
            int min_days = low + (high - low) / 2;

            if(canPrepare(bloomDay, min_days, m, k)){
                high = min_days - 1;
            }else{
                low = min_days + 1;
            }
        }

        return low > max_wait_time ? -1 : low;
    }
};