class Solution {
public:
    int compress(vector<char>& chars) {
        int n = chars.size();
        string s = "";

        int i = 0;
        while(i < n){
            int temp = 1;
            while(i < n && i+1 < n && chars[i] == chars[i+1]) temp++,i++;

            if(temp == 1) s += chars[i];
            else s += (chars[i] + to_string(temp));

            temp = 1;
            i++;
        }

        chars.clear();
        for(auto ch : s) chars.push_back(ch);
        
        return s.size();
    }
};