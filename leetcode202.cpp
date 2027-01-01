class Solution {
public:
    int doSquareSum(int n){
        int x = 0;
        while(n > 0){
            int r = n%10;
            x += r*r;
            n /= 10;
        }
        return x;
    }
    bool isHappy(int n) {
        if(n == 1) return true;
        unordered_set<int> st;
        while(st.find(n) == st.end()){
            st.insert(n);
            n = doSquareSum(n);
            if(n == 1) return true;
        }
        return false;
    }
};