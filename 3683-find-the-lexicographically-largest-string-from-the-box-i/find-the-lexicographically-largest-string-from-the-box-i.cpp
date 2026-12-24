class Solution {
public:
    string answerString(string ribbonText, int groupCount) {
        if (groupCount == 1)
            return ribbonText;

        int n = ribbonText.size();
        int maxLen = n - groupCount + 1;

        char max_char = *max_element(
            ribbonText.begin(), ribbonText.end()
        );

        string res = "";

        for (int i = 0; i < n; i++) {
            if (ribbonText[i] == max_char) {
                string temp = ribbonText.substr(i, maxLen);
                res = max(res, temp);
            }
        }

        return res;
    }
};