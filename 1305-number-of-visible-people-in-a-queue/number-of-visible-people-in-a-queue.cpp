class Solution {
public:
    vector<int> canSeePersonsCount(vector<int>& heights) {
        vector<int> v;
        int n = heights.size();
        vector<int> res(n);

        for(int i=n-1; i>=0; i--){
            int seen = 0;
            while(!v.empty() && heights[v.back()]<heights[i]){
                v.pop_back();
                seen++;
            }
            if(!v.empty()) seen++;
            res[i] = seen;
            v.push_back(i);
        }

        return res;
    }
};