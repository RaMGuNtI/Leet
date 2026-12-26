class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        vector<int> nse(n, n);
        stack<int> st;

        for(int i=n-1; i>=0; i--){
            while(!st.empty() && heights[st.top()]>=heights[i]) st.pop();
            if(!st.empty()) nse[i] = st.top();
            st.push(i);
        }

        while(!st.empty()) st.pop();

        vector<int> pse(n, -1);
        for(int i=0; i<n; i++){
            while(!st.empty() && heights[st.top()]>=heights[i]) st.pop();
            if(!st.empty()) pse[i] = st.top();
            st.push(i);
        }

        int res = 0;
        for(int i=0; i<n; i++){
            int width = nse[i] - pse[i] - 1;
            res = max(res, width*heights[i]);
        }

        return res;
    }
};