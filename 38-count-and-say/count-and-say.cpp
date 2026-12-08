class Solution {
public:
    string solve(string s){
        int cnt = 1;
        char prev = s[0];
        string finale = "";
        for(int i=1; i<s.size(); i++){
            if(prev==s[i]){
                cnt++;
            }else{
                finale+=to_string(cnt);
                finale+=prev;
                cnt = 1;
            }

            prev = s[i];
        }
        
        finale+=to_string(cnt);
        finale+=prev;

        return finale;
    }

    string countAndSay(int n) {
        string s = "1";
        cout<<s<<"\n";
        for(int i=1; i<n; i++){
            s = solve(s);
            cout<<s<<"\n";
        }

        return s;
    }
};