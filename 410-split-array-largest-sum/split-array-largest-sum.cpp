class Solution {
public:
    typedef long long ll;
    
    ll canGive(vector<int>& arr, int k, ll mid){
        ll pages = 0;
        ll students = 1;
        
        for(int i=0; i<arr.size(); i++){
            if(pages+arr[i]>mid){
                students++;
                pages = arr[i];
            }else{
                pages+=arr[i];
            }
        }
        
        return students<=k;
    }
        
    int splitArray(vector<int>& arr, int k) {
        if (k > arr.size()) return -1;
        ll low = *max_element(begin(arr), end(arr)), high = accumulate(begin(arr), end(arr), 0LL);
        
        while(low<=high){
            ll mid = low + (high - low)/2;
            
            if(canGive(arr, k, mid)){
                high = mid - 1;
            }else{
                low = mid + 1;
            }
        }
        
        return low ;
    }
};
