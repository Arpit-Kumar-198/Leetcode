class Solution {
public:
    int secondHighest(string s) {
        vector<int> v(10, 0);
        for(int i = 0; i < s.size(); i++){
            if(s[i] >= '0' && s[i] <= '9') v[s[i]-48] = 1;
        }

        int fl = INT_MIN;
        for(int i = 9; i >= 0; i--) {
            if(v[i] == 1) {
                fl = i;
                break;
            }
        }
        if(fl == INT_MIN) return -1;

        for(int i = 9; i >= 0; i--) if(v[i] == 1 && i != fl) return i;
        
        return -1;
    }
};