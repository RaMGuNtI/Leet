class Solution {
public:
    static bool cust(auto &a, auto &b){
        return a.second<b.second;
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        vector<vector<int>> adj(n);

        for(auto p: pairs){
            adj[p[0]].push_back(p[1]);
            adj[p[1]].push_back(p[0]);
        }

        vector<int> vis(n, 0);
        queue<int> q;
        int cnt = 1;
        vector<vector<pair<char, int>>> subs;
        for(int i=0; i<n; i++){
            if(!vis[i]){
                q.push(i);
            }

            vector<pair<char, int>> temp;
            while(!q.empty()){
                int ft = q.front();
                q.pop();
                if(!vis[ft]){
                    temp.push_back({s[ft], ft});
                    vis[ft] = cnt;

                    for(int j: adj[ft]){
                        q.push(j);
                    }
                }
            }

            cnt++;
            subs.push_back(temp);
        }
        for(auto e: subs){

            vector<pair<int, int>> temp(e.begin(), e.end());
           vector<pair<int, int>> it(e.begin(), e.end());
    sort(it.begin(), it.end(), [](const pair<int, int>& a, const pair<int, int>& b) {
        return a.second < b.second;
    }); 
            sort(temp.begin(), temp.end());
            for(int i=0; i<temp.size(); i++){
                it[i].first = temp[i].first;
            }

            for(auto i: it){
                s[i.second] = i.first;
            }
        }
        
        return s;
    }
};