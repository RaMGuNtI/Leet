class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> st(wordList.begin(), wordList.end());
        st.erase(beginWord);

        queue<pair<string, int>> q;
        q.push({beginWord, 1});

        while(!q.empty()){
            auto [word, steps] = q.front();
            q.pop();

            string original_word = word;
            for(int i=0; i<word.size(); i++){
                for(int j=0; j<=26; j++){
                    word[i] = 'a' + j;

                    if(st.contains(word)){
                        if(word==endWord) return steps + 1;
                        q.push({word, steps+1});
                        st.erase(word);
                    }
                }
                word = original_word;
            }
        }

        return 0;
    }
};