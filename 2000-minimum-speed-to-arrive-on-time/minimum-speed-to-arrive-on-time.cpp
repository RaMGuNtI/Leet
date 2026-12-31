class Solution {
public:
    bool canReach(vector<int>& dist, double hour, int speed){
        double time_taken = 0.0;

        for(int i=0; i<dist.size(); i++){
            if(dist[i]%speed!=0 && i!=dist.size()-1){
                int div_val = ceil(dist[i]*1.0/speed*1.0);
                // cout<<div_val<<" div_val\n";
                time_taken+=div_val;
            }else{
                time_taken+=(dist[i]*1.0/speed*1.0);
            }
        }
        
        if(time_taken<=hour) cout<<time_taken<<" \n";
        return time_taken<=hour;
    }

    int minSpeedOnTime(vector<int>& dist, double hour) {
        if(ceil(hour)<dist.size()) return -1;
        
        int low = 1, high = 1e7;

        while(low<=high){
            // cout<<low<<" low, high "<<high<<"\n";
            int mid = low + (high - low)/2;

            if(canReach(dist, hour, mid)){
                high = mid - 1;
            }else{
                low = mid + 1;
            }
        }

        return low;
    }
};