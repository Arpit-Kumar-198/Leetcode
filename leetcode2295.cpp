class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size(), m = operations.size();
        unordered_map<int,int> mp;
        for(int i = 0; i < n; i++) mp[nums[i]] = i;
        for(int i = 0; i < m; i++){
            int tgt = operations[i][0], replace = operations[i][1];
            int idx = mp[tgt];
            nums[idx] = replace;

            mp.erase(tgt);
            mp[replace] = idx;
        }
        return nums;
    }
};