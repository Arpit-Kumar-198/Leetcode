class Solution {
public:
    bool isAnagram(string s, string t) {

        if(s.size() != t.size()) return false;
        vector<int> v(26,0);
        for(int i = 0; i < s.size(); i++){
            v[s[i]-97] += 1;
        }
        for(int i = 0; i < t.size(); i++){
            int idx = t[i]-97;
            v[idx] -= 1;
            if(v[idx] < 0) return false;
        }
        
        return true;
    }
};