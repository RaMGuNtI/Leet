class Solution {
public:
    int n;
    vector<vector<int>> dp;

    int solve(int coin_idx, vector<int>& coins, int amount) {
        if (amount == 0) return 0;
        if (coin_idx >= n || amount < 0) return 1e9;
        if (dp[coin_idx][amount] != -1) return dp[coin_idx][amount];

        int skip = solve(coin_idx + 1, coins, amount);

        int take = 1e9;
        if (amount >= coins[coin_idx]) {
            take = 1 + solve(coin_idx, coins, amount - coins[coin_idx]);
        }

        return dp[coin_idx][amount] = min(skip, take);
    }

    int coinChange(vector<int>& coins, int amount) {
        n = coins.size();
        dp.assign(n, vector<int>(amount + 1, -1));
        int ans = solve(0, coins, amount);
        return ans >= 1e9 ? -1 : ans;
    }
};