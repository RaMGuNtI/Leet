class Solution {
public:
    bool isPalindrome(const string &s) {
        int left = 0, right = s.size() - 1;
        while (left < right) {
            if (s[left] != s[right]) return false;
            left++;
            right--;
        }
        return true;
    }

    string longestPalindrome(string s) {
        string longest = "";

        for (int i = 0; i < s.size(); i++) {
            string temp = "";
            for (int j = i; j < s.size(); j++) {
                temp += s[j];
                if (isPalindrome(temp) && temp.length() > longest.length()) {
                    longest = temp;
                }
            }
        }

        return longest;
    }
};
