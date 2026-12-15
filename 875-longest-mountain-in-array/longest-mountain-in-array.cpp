class Solution {
public:
    int longestMountain(vector<int>& arr) {
        int n = arr.size();

        int ans = 0;
        for(int i=1; i<n-1; i++){
            int j = i, k = i;
            while(j>0){
                if(arr[j]>arr[j-1]) j--;
                else break;
            }

            while(k<n-1){
                if(arr[k]>arr[k+1]) k++;
                else break;
            }
            cout<<arr[i]<<" "<<j<<" "<<k<<"\n";
            if(k!=i && j!=i) ans = max(ans, k-j+1);
        }

        return ans;
    }
};