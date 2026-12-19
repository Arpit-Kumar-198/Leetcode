class Solution {
public:
    int majorityElement(vector<int>& nums) {
        /*
        1st method

        sort(nums.begin(), nums.end());
        return nums[nums.size()/2];

        */

        /*
        2nd method

        unordered_map<int,int> mp;
        for(auto &x : nums) mp[x]++;
        int t = nums.size()/2;
        for(auto &it : mp){
            if(it.second > t) return it.first;
        }
        return 0;

        */
        int ele = nums[0], cnt = 0;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] == ele) cnt++;
            else cnt--;
            if(i+1 < nums.size() && cnt == 0) ele = nums[i+1];
        }
        return ele;
    }
};