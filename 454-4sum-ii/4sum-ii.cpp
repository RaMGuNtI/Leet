class Solution {
public:
    int fourSumCount(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3, vector<int>& nums4) {
        int n1 = nums1.size(), n2 = nums2.size(), n3 = nums3.size(), n4=nums4.size();

        unordered_map<int, int> mp;
        
        for(int i=0; i<n3; i++){
            for(int j=0; j<n4; j++){
                mp[ nums3[i]+nums4[j] ]++;
            }
        }

        int res =0;
        for(int i=0; i<n1; i++){
            for(int j=0; j<n2; j++){
                long long sum = nums1[i] + nums2[j];
                long long target = 0 - sum;
                if(mp.contains(target)) res+=mp[target];
            }
        }

        return res;
    }
};