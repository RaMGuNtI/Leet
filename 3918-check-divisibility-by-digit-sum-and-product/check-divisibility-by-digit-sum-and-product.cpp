class Solution {
public:
    bool checkDivisibility(int n) {
        long long dig_sum = 0;
        long long pro_sum = 1;

        int dig = n;
        while(dig){
            int ones_digit = dig%10;
            dig/=10;

            dig_sum+=ones_digit;
            pro_sum*=ones_digit;
        }

        return n%(dig_sum+pro_sum)==0;
    }
};