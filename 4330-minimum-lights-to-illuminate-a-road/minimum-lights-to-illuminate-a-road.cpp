class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n+1, 0);

        for(int i=0; i<n; i++){
            int li = lights[i];
            if(li != 0){
                int st = max(0, i-li);
                int ed = min(n-1, i+li);

                diff[st]++;
                diff[ed+1]--;
            }
        }

        vector<int> pref(n, 0);
        pref[0] = diff[0];
        for(int i=1; i<n; i++){
            pref[i] = diff[i] + pref[i-1];
        }

        unordered_set<int> lighted_idxs;
        int res = 0;
        for(int i=0; i<n; i++){
            if(pref[i]==0){
                if(lighted_idxs.contains(i-1) || lighted_idxs.contains(i+1) || lighted_idxs.contains(i)) continue;
                else{
                    res++;
                    lighted_idxs.insert(i+1);
                }
            }
        }

        return res;
    }
};