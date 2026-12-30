class Solution {
public:
    bool canEatAll(vector<int>& piles, int speed, int expectedHours){
        long long time_taken = 0;

        for(int i=0; i<piles.size(); i++){
            if(piles[i]%speed==0){
                time_taken += (piles[i]/speed);
            }else{
                time_taken += (piles[i]/speed) + 1;
            }
        }

        return time_taken<=expectedHours;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1, high = *max_element(piles.begin(), piles.end());

        while(low<=high){
            int speed = low + (high - low)/2;

            if(canEatAll(piles, speed, h)){
                high = speed - 1;
            }else{
                low = speed + 1;
            }
        }

        return low;
    }
};