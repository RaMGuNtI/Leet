class Solution {
public:
    bool isPossible(vector<int>& nums, int threshold, int mid){
        long long sumo = 0;
        for(int i: nums){
            if(i%mid==0){
                sumo+=(i/mid);
            }else{
                sumo+=((i/mid) + 1);
            }
        }

        return sumo<=threshold;
    }


    int smallestDivisor(vector<int>& nums, int threshold) {
        int low = 1, high = *max_element(nums.begin(), nums.end());

        while(low<=high){
            int mid = low + (high - low)/2;

            if(isPossible(nums, threshold, mid)){
                high = mid - 1;
            }else{
                low = mid + 1;
            }
        }

        return low;
    }
};