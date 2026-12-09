class Solution {
public:
    int maxLength(vector<int>& nums) {
        int n = nums.size();

        int max_val = 0;
        for(int i=0; i<n; i++){
            long long prod = nums[i];
            long long lcm_val = nums[i];
            long long gcd_val = nums[i];

            for(int j=i+1; j<n; j++){
                prod*=nums[j];
                lcm_val = lcm(lcm_val, nums[j]);
                gcd_val = gcd(gcd_val, nums[j]);
                if(prod>lcm_val*gcd_val) break;
                if(prod==lcm_val*gcd_val){
                    max_val = max(max_val, j-i+1);
                }
            }
        }

        return max_val;
    }
};