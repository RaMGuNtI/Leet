class Solution {
public:
    string predictPartyVictory(string senate) {
        int n = senate.size();
        vector<int> visited(n, 0);
        unordered_map<char, int> mp;

        for(char ch : senate){
            mp[ch]++;
        }

        int i = 0;

        while(mp['R'] > 0 && mp['D'] > 0){
            if(!visited[i]){
                for(int j = 1; j < n; j++){
                    int idx = (i + j) % n;

                    if(senate[idx] != senate[i] && !visited[idx]){
                        visited[idx] = 1;
                        mp[senate[idx]]--;
                        break;
                    }
                }
            }

            i = (i + 1) % n;
        }

        return mp['R'] > 0 ? "Radiant" : "Dire";
    }
};