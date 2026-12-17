class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if(n <= 2) return n;

        vector<pair<int, long long>> pref(n, {1, 0});
        long long diff = 0;
        int max_cnt = 2;

        for(int i=1; i<n; i++){
            long long curr_diff = 1LL * nums[i] - nums[i-1];

            if(i==1 || curr_diff==diff){
                pref[i] = {pref[i-1].first + 1, curr_diff};
            }else{
                pref[i] = {2, curr_diff};
            }

            max_cnt = max(max_cnt, pref[i].first);
            diff = curr_diff;
        }

        if(max_cnt==n) return n;

        vector<pair<int, long long>> suff(n, {1, 0});
        diff = 0;

        for(int i=n-2; i>=0; i--){
            long long curr_diff = 1LL * nums[i+1] - nums[i];

            if(i==n-2 || curr_diff==diff){
                suff[i] = {suff[i+1].first + 1, curr_diff};
            }else{
                suff[i] = {2, curr_diff};
            }

            diff = curr_diff;
        }

        int res = max_cnt;

        for(int i=0; i<n-1; i++){
            res = max(res, pref[i].first + 1);

            if(i>0 && i<n-2 &&
               1LL * nums[i+2]-nums[i]==2*pref[i].second){

                int right = 1;

                if(suff[i+2].second==pref[i].second){
                    right = suff[i+2].first;
                }

                res = max(res, pref[i].first + 1 + right);
            }
        }

        for(int i=n-1; i>0; i--){
            res = max(res, suff[i].first + 1);

            if(i<n-1 && i>1 &&
               1LL * nums[i]-nums[i-2]==2*suff[i].second){

                int left = 1;

                if(pref[i-2].second==suff[i].second){
                    left = pref[i-2].first;
                }

                res = max(res, suff[i].first + 1 + left);
            }
        }

        return res;
    }
};