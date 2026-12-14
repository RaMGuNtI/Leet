class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> mpp;
        
        for( int i = 0; i < nums.size(); i++){
             int otherNum = target - nums[i];

             if (mpp.count(otherNum)){
                return {mpp[otherNum], i};
             }

             mpp[nums[i]] = i;
        }

        return {};
    }
};