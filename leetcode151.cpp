class Solution {
public:
    string reverseWords(string s) {
        /*

        vector<string> arr;
        stringstream ss(s);
        string temp;
        while(ss >> temp){
            arr.push_back(temp);
        }
        string ans = "";
        for(int i = arr.size()-1; i >= 0; i--){
            if(i > 0) ans += arr[i]+" ";
            else ans += arr[i];
        }
        return ans;

        */
        int n = s.size();
        string ans = "";
        for(int i = n-1; i >= 0;){
            string temp = "";
            bool flag = false;
            while(i >= 0 && s[i] != ' '){
                temp = s[i--]+temp;
                flag = true;
            }
            while(i >= 0 && s[i] == ' ') i--;
            if(flag) i < 0 ? ans += temp : ans += (temp+" ");
        }
        return ans;
    }
};