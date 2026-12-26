class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& b) {
        unordered_map<int, bool> u;
        for(auto i: b){
            if(u.contains(i)){
                u[i] = !u[i];
            }else{
                u[i] = true;
            }
        }
        vector<int> ans;

        for(auto i: u){
            if(i.second){
                ans.push_back(i.first);
            }
        }

        sort(ans.begin(), ans.end());
        return ans;
    }
};