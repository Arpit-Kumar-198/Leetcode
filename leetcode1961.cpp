class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int j = 0;
        for(int i = 0; i < words.size() && j < s.size(); i++){
            int k = 0;
            while(j < s.size() && k < words[i].size() && words[i][k] == s[j]){
                j++,k++;
            }
            if(j < s.size() && k != words[i].size()) return false;
            if(j == s.size() && k != words[i].size()) return false;
        }
        return j == s.size() ? true : false;
    }
};