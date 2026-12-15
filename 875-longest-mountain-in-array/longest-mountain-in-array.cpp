class Solution {
public:
    int longestMountain(vector<int>& arr) {
        int n = arr.size();
        vector<int> dp_inc(n, 1);
        vector<int> dp_dec(n, 1);
        
        for(int i=1; i<n; i++){
            if(arr[i]>arr[i-1]){
                dp_inc[i] = dp_inc[i-1] + 1;
            }
        }

        for(int i=n-2; i>=0; i--){
            if(arr[i]>arr[i+1]){
                dp_dec[i] = dp_dec[i+1] + 1;
            }
        }

        // for(int i: dp_inc) cout<<i<<" ";
        // cout<<"\n";
        // for(int i: dp_dec) cout<<i<<" ";
        // cout<<"\n";

        int ans = 0;
        for(int i=1; i<n-1; i++){
            if(dp_inc[i]==1 || dp_dec[i]==1) continue;
            ans = max(ans, dp_inc[i] + dp_dec[i] - 1);
        }

        return ans;
    }
};