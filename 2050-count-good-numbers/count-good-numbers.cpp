class Solution {
public:
    long long mod = 1e9 + 7;
    
    long long binpow(long long base, long long exp) {
        long long res = 1;
        base %= mod;
        
        while (exp > 0) {
            if (exp % 2 == 1) {
                res = (res * base) % mod;
            }

            base = (base * base) % mod;
            exp /= 2;
        }
        return res;
    }

    int countGoodNumbers(long long n) {
        bool is_n_even = n%2==0;

        long long pow_5 = is_n_even ? n/2 : (n/2) + 1;
        long long pow_4 = n/2;

        return (binpow(5, pow_5) * binpow(4, pow_4))%mod;
    }
};