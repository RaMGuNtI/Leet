class Solution {
public:
    bool isPrime(int num){
        if(num<=1) return false;
        for(int i=2; i*i<=num; i++){
            if(num%i==0) return false;
        }

        return true;
    }

    int diagonalPrime(vector<vector<int>>& nums) {
        int n = nums.size();

        int res = 0;
        for(int i=0; i<n; i++){
            // cout<<n-i-1<<" n-i-1\n";
            bool prime_1 = isPrime(nums[i][i]);
            bool prime_2 = isPrime(nums[i][n-i-1]);

            if(prime_1){
                res = max(res, nums[i][i]);
            }

            if(prime_2){
                res = max(res, nums[i][n-i-1]);
            }
        }

        return res;
    }
};