class Solution {
public:
    int myAtoi(string s) {
        bool found = false;
        bool isNeg = false;
        long long res = 0LL;

        for(char ch: s){
            if(ch==' '){
                if(found) break;
                continue;
            }

            if(ch=='-' || ch=='+'){
                if(found) break;
                if(ch=='-') isNeg = true;
                found = true;
                continue;
            }

            if(isdigit(ch)){
                found = true;
                int digit = ch-'0';

                if(res > (2147483647LL + isNeg - digit)/10){
                    return isNeg ? INT_MIN : INT_MAX;
                }

                res = res*10 + digit;
            }else{
                break;
            }
        }

        if(isNeg) return -res;
        return res;
    }
};