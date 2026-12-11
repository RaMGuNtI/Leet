class Solution {
public:
    string makeGood(string s) {
        stack<char> st;

        int n = s.size();

        for(int i=0; i<n; i++){
            if(st.empty()){
                st.push(s[i]);
            }else{
                char ch = st.top();
                if(ch-'a' == s[i]-'A' || ch-'A' == s[i]-'a'){
                    st.pop();
                }else{
                    st.push(s[i]);
                }
            }
        }

        string nst = "";
        while(!st.empty()){
            nst+=st.top();
            st.pop();
        }

        reverse(nst.begin(), nst.end());

        return nst;
    }
};