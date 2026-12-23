class Solution {
public:
    int n1, n2;
    vector<vector<int>> dp;

    bool solve(int i, int j, string& s, string& p){
        if(i == n1 && j == n2) return true;

        if(j == n2) return false;

        if(i == n1){
            if(p[j] == '*')
                return solve(i, j+1, s, p);

            return false;
        }

        if(dp[i][j]!=-1) return dp[i][j];

        bool res = false;

        if(p[j] == '?'){
            res = solve(i+1, j+1, s, p);
        }else if(p[j] == '*'){
            res = solve(i+1, j, s, p) ||
                   solve(i, j+1, s, p);
        }else if(s[i] == p[j]){
            res = solve(i+1, j+1, s, p);
        }

        return dp[i][j] = res;
    }

    bool isMatch(string s, string p){
        n1 = s.size();
        n2 = p.size();
        dp.assign(n1, vector<int>(n2, -1));

        return solve(0, 0, s, p);
    }
};