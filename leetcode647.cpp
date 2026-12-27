class Solution {
public:
    int countSubstrings(string s) {
        int n = s.size();
        int ans = 0;

        auto expand = [&](int left, int right) {
            int temp = 0;
            while (left >= 0 && right < n &&
                   s[left] == s[right]) {
                left--;
                right++;
                temp++;
            }

            ans += temp;
        };

        for (int i = 0; i < n; i++) {
            expand(i, i);       // Odd length
            expand(i, i + 1);   // Even length
        }

        return ans;
    }
};