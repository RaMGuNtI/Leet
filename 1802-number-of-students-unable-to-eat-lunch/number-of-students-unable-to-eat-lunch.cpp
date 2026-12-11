class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        deque<int> dq;
        int ones = 0, zeros = 0;
        for(int x: students){
            dq.push_back(x);
            if(x==1) ones++;
            else zeros++;
        }
        
        int i = 0;
        while(!dq.empty()){
            int ft = dq.front();
            dq.pop_front();

            if(ft==sandwiches[i]){
                i++;
                if(ft==1) ones--;
                else zeros--;
            }else{
                // cout<<zeros<<" zeros\n";
                // cout<<ones<<" ones\n";
                if(zeros==0 && sandwiches[i]!=1 || ones==0 && sandwiches[i]!=0){
                    return dq.size() + 1;
                }
                dq.push_back(ft);
            }
        }

        return 0;
    }
};