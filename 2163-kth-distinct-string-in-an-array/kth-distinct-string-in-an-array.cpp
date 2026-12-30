class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, pair<int, int>> mp;

        for(int i=0; i<arr.size(); i++){
            if(mp.contains(arr[i])){
                mp[arr[i]] = {mp[arr[i]].first + 1, i};
            }else{
                mp[arr[i]] = {1, i};
            }
        }


        vector<int> v;
        for(auto &[a, b]: mp){
            if(b.first==1){
                v.push_back(b.second);
            }
        }

        ranges::sort(v);

        if(v.size()<k) return "";

        return arr[v[k-1]];
    }
};