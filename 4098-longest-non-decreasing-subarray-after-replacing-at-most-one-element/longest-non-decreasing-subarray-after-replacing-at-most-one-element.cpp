class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> pref(n, 1);
        vector<int> suff(n, 1);

        int max_pref = 1;
        for(int i=1; i<n; i++){
            if(nums[i-1]<=nums[i]){
                pref[i] = pref[i-1] + 1;
            }
            max_pref = max(max_pref, pref[i]);
        }
        if(max_pref==n) return n;

        for(int i=n-2; i>=0; i--){
            if(nums[i]<=nums[i+1]){
                suff[i] = suff[i+1] + 1;
            }
        }

        int res = 0;
        for(int i=0; i<n-1; i++){
            if(pref[i]>=pref[i+1]){
                if(i<n-2 && nums[i+2]>=nums[i]){
                    res = max(suff[i+2] + pref[i] + 1, res);
                }else{
                    res = max(res, pref[i] + 1);
                }
            }
        }

        for(int i=n-1; i>0; i--){
            if(suff[i]>=suff[i-1]){
                if(i>1 && nums[i-2]<=nums[i]){
                    res = max(suff[i] + pref[i-2] + 1, res);
                }else{
                    res = max(res, suff[i] + 1);
                }
            }
        }

        return res;
    }
};