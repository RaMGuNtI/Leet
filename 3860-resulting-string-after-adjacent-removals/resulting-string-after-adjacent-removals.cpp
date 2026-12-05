class Solution {
public:
    string resultingString(string s) {
        stack<char> st;

        for (char ch : s) {
            if (st.empty()) {
                st.push(ch);
            } else {
                if ((ch == 'a' && st.top() == 'z') ||
                    (ch == 'z' && st.top() == 'a') ||
                    (st.top() - 1 == ch - 0) || (st.top() + 1 == ch - 0)) {
                    st.pop();
                } else {
                    st.push(ch);
                }
            }
        }

        string nst; 
        while(!st.empty()){
            nst.push_back(st.top());
            st.pop();
        }
        reverse(nst.begin(), nst.end());

        return nst;
    }
};