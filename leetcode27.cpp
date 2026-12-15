class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int idx = 0, k = 0, n = nums.size();
        unordered_map<int,int> mp;
        for(int i = 0; i < n; i++) mp[nums[i]]++;
        
        for(int i = 0; i < n; i++){
            if(nums[i] != val){
                nums[idx++] = nums[i];
                mp[nums[i]]--;
                if(mp[nums[i]] == 0) mp.erase(nums[i]);
                k++;
            }
            else mp.erase(nums[i]);
        }
        return k;
    }
};