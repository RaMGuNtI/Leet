class Solution {
public:
    int n;

    bool isPossible(vector<int>& position, int m, int distance){
        int cnt = 1;
        int last = position[0];

        for(int i=1; i<n; i++){
            if(position[i] - last >= distance){
                cnt++;
                last = position[i];
            }

            if(cnt>=m) true;
        }

        return cnt>=m;
    }

    int maxDistance(vector<int>& position, int m) {
        n = position.size();
        ranges::sort(position);

        int low = 0, high = position.back() - position[0];

        while(low<=high){
            int mid = low + (high - low)/2;

            if(isPossible(position, m, mid)){
                low = mid + 1;
            }else{
                high = mid - 1;
            }
        }

        return high;
    }
};