class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int curr_max = 0;
        int max_sum = nums[0];

        int curr_min = 0;
        int min_sum = nums[0];

        int total_sum = 0;

        int n = nums.size();
        for(int i=0; i<n; i++){
            curr_max = max(curr_max + nums[i], nums[i]);
            max_sum = max(max_sum, curr_max);

            curr_min = min(curr_min + nums[i], nums[i]);
            min_sum = min(curr_min, min_sum);

            total_sum += nums[i];
        }
        
        if(total_sum==min_sum) return max_sum;

        return max({max_sum, total_sum - min_sum});
    }
};