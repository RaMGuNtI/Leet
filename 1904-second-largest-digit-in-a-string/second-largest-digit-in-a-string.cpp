class Solution {
public:
    int secondHighest(string s) {
        int first_max = -1;
        int second_max = -1;

        for(char ch: s){
            if(isdigit(ch)){
                int curr_num = ch - '0';

                if(first_max<curr_num){
                    second_max = first_max;
                    first_max = curr_num;
                }else if(second_max<curr_num && curr_num!=first_max){
                    second_max = curr_num;
                }
            }
        }

        return second_max;
    }
};