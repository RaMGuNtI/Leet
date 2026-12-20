class Solution {
public:
    long long MOD = 1e9 + 7;

    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();

        vector<int> nse(n, n);
        stack<int> st;

        for(int i = n - 1; i >= 0; i--) {
            while(!st.empty() && arr[st.top()] > arr[i]) {
                st.pop();
            }

            if(!st.empty()) nse[i] = st.top();

            st.push(i);
        }

        vector<int> pse(n, -1);

        while(!st.empty()) st.pop();

        for(int i = 0; i < n; i++) {
            while(!st.empty() && arr[st.top()] >= arr[i]) {
                st.pop();
            }

            if(!st.empty()) pse[i] = st.top();

            st.push(i);
        }

        long long res = 0;

        for(int i = 0; i < n; i++) {
            long long left = i - pse[i];
            long long right = nse[i] - i;

            long long val = arr[i] * left * right;

            res = (res + val) % MOD;
        }

        return res;
    }
};