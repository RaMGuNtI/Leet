class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, vector<int>> mp;

        for(auto e: edges){
            mp[e[0]].push_back(e[1]);
            mp[e[1]].push_back(e[0]);
        }

        pair<int, int> p = {0, 0};

        for(auto &[a, b]: mp){
            if(p.second<b.size()){
                p = {a, b.size()};
            }
        }

        return p.first;
    }
};