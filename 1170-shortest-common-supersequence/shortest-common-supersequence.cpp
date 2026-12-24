class Solution {
public:
    int n1, n2;
    vector<vector<int>> dp;

    int solve(int i, int j, string& str1, string& str2) {
        if (i == n1 && j == n2)
            return 0;
        if (j == n2)
            return n1 - i;
        if (i == n1)
            return n2 - j;

        if (dp[i][j] != -1)
            return dp[i][j];

        int res = 0; 
        if (str1[i] == str2[j]) {
            res = 1 + solve(i + 1, j + 1, str1, str2);
        } else {
            res = 1 + solve(i + 1, j, str1, str2);
            res = min(res, 1 + solve(i, j + 1, str1, str2));
        }

        return dp[i][j] = res;
    }

    string shortestCommonSupersequence(string str1, string str2) {
        n1 = str1.size(), n2 = str2.size();
        dp.assign(n1, vector<int>(n2, -1));

        string res = "";

        int i = 0, j = 0;
        while(i<n1 && j<n2){
            if(str1[i] == str2[j]){
                res+=str1[i];
                i++;
                j++;
            }else{
                int prob1 = solve(i+1, j, str1,str2);
                int prob2 = solve(i, j+1, str1, str2);

                if(prob1<prob2){
                    res+=str1[i];
                    i++;
                }else{
                    res+=str2[j];
                    j++;
                }
            }
        }

        res+=str1.substr(i);
        res+=str2.substr(j);

        return res;
    }
};