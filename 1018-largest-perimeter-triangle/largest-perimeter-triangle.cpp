class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        ranges::sort(nums, greater<int>());

        for(int i=0; i<nums.size()-2; i++){
            int a = nums[i];
            int b = nums[i+1];
            int c = nums[i+2];
            
            if(a<b+c) return a+b+c;
        }

        return 0;
    }
};