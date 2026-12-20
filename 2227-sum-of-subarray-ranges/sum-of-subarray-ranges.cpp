class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        stack<int> st_smaller;
        stack<int> st_greater;

        vector<int> nse(n, n);
        vector<int> nge(n, n);
        for(int i=n-1; i>=0; i--){
            while(!st_smaller.empty() && nums[st_smaller.top()]>nums[i]){
                st_smaller.pop();
            }
            while(!st_greater.empty() && nums[st_greater.top()]<nums[i]){
                st_greater.pop();
            }

            if(!st_smaller.empty()) nse[i] = st_smaller.top();
            st_smaller.push(i);

            if(!st_greater.empty()) nge[i] = st_greater.top();
            st_greater.push(i);
        }

        while(!st_smaller.empty()) st_smaller.pop();
        while(!st_greater.empty()) st_greater.pop();

        vector<int> pse(n, -1);
        vector<int> pge(n, -1);
        for(int i=0; i<n; i++){
            while(!st_smaller.empty() && nums[st_smaller.top()]>=nums[i]){
                st_smaller.pop();
            }
            while(!st_greater.empty() && nums[st_greater.top()]<=nums[i]){
                st_greater.pop();
            }

            if(!st_smaller.empty()) pse[i] = st_smaller.top();
            st_smaller.push(i);

            if(!st_greater.empty()) pge[i] = st_greater.top();
            st_greater.push(i);
        }
        
        long long res = 0;
        for(int i=0; i<n; i++){
            long long left_val_smaller = i - pse[i];
            long long right_val_smaller = nse[i] - i;

            long long left_val_greater = i - pge[i];
            long long right_val_greater = nge[i] - i;

            res += nums[i]
            *(left_val_greater*right_val_greater 
            - left_val_smaller*right_val_smaller);
        }

        return res;
    }
};