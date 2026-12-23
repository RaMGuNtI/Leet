class Solution {
public:
    int n1, n2;
    vector<vector<int>> dp;
    int solve(int i, int j, string& s, string& t){
        if(i==n1 && j==n2) return 1;
        if(j==n2) return 1;

        if(i>=n1 || j>=n2) return 0;

        if(dp[i][j]!=-1) return dp[i][j];
        int res = 0;
        if(s[i]==t[j]){
            res += (solve(i+1, j, s, t) + solve(i+1, j+1, s, t));
        }else{
            res += solve(i+1, j, s, t);
        }

        return dp[i][j] = res;
    }

    int numDistinct(string s, string t) {
        n1 = s.size(), n2 = t.size();
        dp.assign(n1, vector<int>(n2, -1));

        return solve(0, 0, s, t);
    }
};