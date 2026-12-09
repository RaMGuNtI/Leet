class Solution {
public:
    vector<bool> seive(int limit){
        vector<bool> v(limit + 1, true);

        v[0] = false;
        v[1] = false;

        for(int i=2; i*i<=limit; i++){
            if(v[i]){
                for(int j=i*i; j<=limit; j+=i){
                    v[j] = false;
                }
            }
        }

        return v;
    }

    int maximumPrimeDifference(vector<int>& nums) {
        int fir_idx = -1;
        int max_num = *max_element(nums.begin(), nums.end());
        vector<bool> sv = seive(max_num);

        int n = nums.size();
        int right_most = -1;

        for(int i=0; i<n; i++){
            if(sv[nums[i]]){
                if(fir_idx==-1) fir_idx = i;
                else{
                    right_most = i;
                }
            }
        }
        if(right_most==-1) right_most = fir_idx;
        return right_most - fir_idx;
    }
};