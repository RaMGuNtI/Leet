class Solution {
public:
    long long appealSum(string s) {
        vector<int> last(26, -1);

        long long curr = 0;
        long long res = 0;

        for(int i = 0; i < s.size(); i++){
            int ch = s[i] - 'a';

            curr += i - last[ch];
            res += curr;

            last[ch] = i;
        }

        return res;
    }
};