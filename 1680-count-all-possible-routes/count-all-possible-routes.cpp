class Solution {
public:
    vector<vector<int>> dp;
    long long MOD = 1e9 + 7;
    int n = 0;
    long long solve(int start, int finish, int fuel, vector<int>& locations){
        if(start==finish && fuel==0) return 1;
        if(fuel<=0) return 0;

        if(dp[start][fuel]!=-1){
            return dp[start][fuel];
        }
        
        long long res = start==finish ? 1 : 0;

        for(int i=start+1; i<n; i++){
            int energy_loss = fuel - abs(locations[i]-locations[start]);
            if(energy_loss>=0){
                res += solve(i, finish, energy_loss, locations);
                res %= MOD;
            }
        }
        for(int i=start-1; i>=0; i--){
            int energy_loss = fuel - abs(locations[i]-locations[start]);
            if(energy_loss>=0){
                res += solve(i, finish, energy_loss, locations);
                res %= MOD;
            }
        }

        return dp[start][fuel] = res;
    }

    int countRoutes(vector<int>& locations, int start, int finish, int fuel) {
        n = locations.size();
        dp.assign(n+1, vector<int>(fuel+1, -1));
        return solve(start, finish, fuel, locations);
    }
};