class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char, char> mp1;
        unordered_map<char, char> mp2;
        
        int m = s.length();
        
        for(int i = 0; i < m; i++) {
            
            char ch1 = s[i];
            char ch2 = t[i];
            
            if(mp1.find(ch1) != mp1.end() && mp1[ch1] != ch2 || 
               mp2.find(ch2) != mp2.end() && mp2[ch2] != ch1
              ) {
                return false;
            }
            
            mp1[ch1] = ch2;
            mp2[ch2] = ch1;
        }
        
        return true;
    }
    vector<string> findAndReplacePattern(vector<string>& words, string pattern) {
        vector<string>ans;
        for(auto &i : words){
            if(isIsomorphic(i,pattern)){
                ans.push_back(i);
            }
        }
        return ans;
    }
};