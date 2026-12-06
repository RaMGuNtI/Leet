class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        int n = pairs.size();
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> inDeg;
        unordered_map<int, int> outDeg;

        for(int i=0; i<n; i++){
            adj[pairs[i][0]].push_back(pairs[i][1]);
            inDeg[pairs[i][1]]++;
            outDeg[pairs[i][0]]++;
        }

        int start_node = pairs[0][0];
        for(auto& [node, cnt]: adj){
            if(outDeg[node]-inDeg[node]==1){
                start_node = node;
                break;
            }
        }

        stack<int> st;
        st.push(start_node);
        vector<int> eui_path;

        while(!st.empty()){
            int node = st.top();

            if(adj[node].size()){
                st.push(adj[node].back());
                adj[node].pop_back();
            }else{
                eui_path.push_back(node);
                st.pop();
            }
        }

        reverse(eui_path.begin(), eui_path.end());
        vector<vector<int>> res;
        for(int i=0; i<eui_path.size()-1; i++){
            res.push_back({eui_path[i], eui_path[i+1]});
        }

        return res;
    }
};