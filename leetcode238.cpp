class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> res = nums;
        for(int i = 1; i < nums.size(); i++) nums[i] = nums[i]*nums[i-1];
        for(int i = nums.size()-2; i >= 0; i--) res[i] = res[i]*res[i+1];

        int firstEle = res[1], lastEle = nums[nums.size()-2];
        for(int i = 1; i < nums.size()-1; i++){
            res[i] = nums[i-1]*res[i+1];
        }
        res[0] = firstEle;
        res[nums.size()-1] = lastEle;
        return res;
    }
};