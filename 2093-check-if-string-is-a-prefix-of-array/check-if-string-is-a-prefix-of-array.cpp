class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string new_st = "";
        for(string i: words){
            if (new_st.size()>=s.size()) break;
            new_st += i;
            if(s.substr(0, new_st.size())!=new_st) return false;
        }

        return new_st==s;
    }
};