/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> children;

    Node() {}

    Node(int _val) {
        val = _val;
    }

    Node(int _val, vector<Node*> _children) {
        val = _val;
        children = _children;
    }
};
*/

class Solution {
public:
    vector<vector<int>> levelOrder(Node* root) {
        if(!root) return {};

        vector<vector<int>> res;
        queue<Node*> q;
        q.push(root);

        while(!q.empty()){
            int siz = q.size();

            vector<int> lev;
            for(int i=0; i<siz; i++){
                auto ft = q.front();
                lev.push_back(ft->val);
                q.pop();

                for(auto each: ft->children){
                    q.push(each);
                }
            }
            res.push_back(lev);
        }

        return res;
    }
};