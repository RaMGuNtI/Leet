class Solution {
public:
    vector<int> deckRevealedIncreasing(vector<int>& deck) {
        vector<int> temp(deck.begin(), deck.end());
        sort(temp.begin(), temp.end());
        int n = deck.size();
        
        if(n<3) return temp;
        deque<int> res = {temp[n-2], temp[n-1]};
        for(int i=n-3; i>=0; i--){
            res.push_front(res.back());
            res.pop_back();
            res.push_front(temp[i]);
        }

        vector<int> ans(res.begin(), res.end());

        return ans;
    }
};