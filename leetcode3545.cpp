class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mp;
        for(auto ch : s) mp[ch]++;
        priority_queue<
            int, 
            vector<int>, 
            greater<int>
        > pq;

        for(auto &it : mp) pq.push(it.second);

        int ans = 0;
        while(!pq.empty() && pq.size() > k){
            int p = pq.top();
            pq.pop();
            ans += p;
        }
        return ans;
    }
};