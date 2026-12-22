class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;
        for(char ch: s) mp[ch]++;

        priority_queue<pair<int, char>, vector<pair<int, char>>, greater<pair<int, char>>> pq;

        for(auto &[a, b]: mp) pq.push({b, a});

        int res = 0;
        while(pq.size()>k){
            res+=pq.top().first;
            pq.pop();
        }

        return res;
    }
};