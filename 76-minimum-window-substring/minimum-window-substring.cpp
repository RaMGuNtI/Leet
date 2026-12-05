class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char, int> need;
        for(char ch: t) need[ch]++;
        int req_chars = need.size();

        unordered_map<char, int> win;
        int st = 0;
        int lef = 0;
        int minLen = INT_MAX;
        int n = s.size();
        int formed_chars = 0;

        for(int rig=0; rig<n; rig++){
            char ch = s[rig];

            win[ch]++;
            if(need.contains(ch) && need[ch]==win[ch]){
                formed_chars++;
            }

            while(formed_chars==req_chars){
                if(minLen > rig - lef + 1){
                    minLen = rig - lef + 1;
                    st = lef;
                }

                char lef_char = s[lef++];
                win[lef_char]--;
                if(need.contains(lef_char) && need[lef_char]>win[lef_char]){
                    formed_chars--;
                }
            }
        }

        return minLen == INT_MAX ? "" : s.substr(st, minLen);        
    }
};