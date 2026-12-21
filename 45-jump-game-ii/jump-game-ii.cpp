class Solution {
public:
    int n;
    vector<int> dp;

    int solve(int idx, vector<int> &nums){
        if(idx==n-1) return 0;

        if(dp[idx]!=-1) return dp[idx];

        int res = INT_MAX;
        for(int i=1; i<=nums[idx]; i++){
            int new_idx = idx + i;
            
            if(new_idx<n){
                int curr_step_res = solve(new_idx, nums);
                if(curr_step_res!=INT_MAX) res = min(res, 1+curr_step_res);
            }
        }

        return dp[idx] = res;
    }

    int jump(vector<int>& nums) {
        n = nums.size();
        dp.assign(n, -1);

        return solve(0, nums);
    }
};