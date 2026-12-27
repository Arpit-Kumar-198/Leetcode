class Solution {
public:
    bool find(string vowel, char ch){
        for(auto x : vowel) {
            if(ch == x) return true;
        }
        return false;
    }
    string reverseVowels(string s) {
        for(int i = 0, j = s.size()-1; i < j; ){
            bool f1 = find("aeiouAEIOU", s[i]);
            bool f2 = find("aeiouAEIOU", s[j]);
            if(f1 && f2){
                swap(s[i], s[j]);
                i++,j--;
            }
            else if(f1 && !f2) j--;
            else if(!f1 && f2) i++;
            else i++,j--;
        }
        return s;
    }
};