class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int pivot_idx =  -1;
        int n = nums.size();
        for(int i = n-2; i>=0;i--){
            if(nums[i]<nums[i+1]){
                pivot_idx=i;
                break;
            }
        }  
        if(pivot_idx==-1){
            ranges::reverse(nums);
            return;
        }
        for(int i = n-1; i>=0;i--){
            if(nums[i]>nums[pivot_idx]){
                swap(nums[i], nums[pivot_idx]);
                sort(nums.begin()+pivot_idx+1, nums.end());
                break;
            }
        }

        return;

        
    }
};