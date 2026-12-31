const int MOD = 1000000007;
class Solution {
private:
    bool isPossible(long long mid, int a , int b,int n) {
        long long lcm = (1LL * a * b) / gcd(a, b);
        long long totalCount = mid / a + mid / b - mid / lcm;

        return totalCount >= n;
    }

public:
    int nthMagicalNumber(int n, int a, int b) {
        long long low = 1, high = LLONG_MAX, mid;
        while(low <= high) {
            mid = low + (high - low) / 2;
            if (isPossible(mid, a, b, n)) {
                high = mid - 1; 
            } else{
                low = mid + 1;
            }
        }

        return low % MOD ;
    }
};