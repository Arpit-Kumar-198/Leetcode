class Solution {
public:
    bool isPalindrome(string s) {
        string t = "";
        for(int i = 0; i < s.size(); i++){
            if((s[i] >= 'a' && s[i] <= 'z') || (s[i] >= '0' && s[i] <= '9')) t += s[i];
            if(s[i] >= 'A' && s[i] <= 'Z') t += (char)(s[i]+32);
        }

        for(int i = 0, j = t.size()-1; i < j; i++,j--){
            if(t[i] != t[j]) return false;
        }
        return true;
    }
};