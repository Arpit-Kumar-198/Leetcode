class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        for(int i = 0; i <= k && i < nums.size(); i++) mp[nums[i]]++;
        for(auto it : mp) if(it.second > 1) return true;

        int i = 1, j = k+1;
        while(j < nums.size()){
            mp[nums[i-1]]--;
            if(mp[nums[i-1]] == 0) mp.erase(nums[i-1]);
            mp[nums[j]]++;
            if(mp[nums[j]] > 1) return true;
            i++,j++;
        }
        return false;
    }
};