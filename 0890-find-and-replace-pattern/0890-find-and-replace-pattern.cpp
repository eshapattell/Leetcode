class Solution {
public:
    vector<string> findAndReplacePattern(vector<string>& words, string pattern) {
        vector<string> z;
        for(int i=0;i<words.size();i++){
            unordered_map<char,char> x;
            unordered_map<char,int> y;
            for(char i='a';i<='z';i++){
                x[i]='.';
            }
            for(int j=0;j<words[i].size();j++){
                if(x[pattern[j]]=='.'){
                    if(y[words[i][j]]==1) break;
                    x[pattern[j]]=words[i][j];
                    y[words[i][j]]=1;
                }
                else if(x[pattern[j]]!=words[i][j]) break;
                
                if(j==words[i].size()-1) z.push_back(words[i]);
            }
        }
        return z;
    }
};