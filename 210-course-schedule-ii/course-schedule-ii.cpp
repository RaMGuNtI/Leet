class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);

        for(auto e: prerequisites){
            adj[e[1]].push_back(e[0]);
        }

        vector<int> indegree(numCourses, 0);
        for(int i=0; i<numCourses; i++){
            for(int e: adj[i]){
                indegree[e]++;
            }
        }

        queue<int> q;
        for(int i=0; i<numCourses; i++){
            if(indegree[i]==0) q.push(i);
        }

        vector<int> res;

        while(!q.empty()){
            int ft = q.front();
            q.pop();

            res.push_back(ft);
            for(auto neigh: adj[ft]){
                indegree[neigh]--;

                if(indegree[neigh]==0) q.push(neigh);
            }
        }

        for(int i: indegree) if(i) return {};

        return res;
    }
};