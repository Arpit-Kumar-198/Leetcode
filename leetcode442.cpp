class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        int n = nums.size();
        vector<int> res;
        if(n == 1) return res;
        
        int i = 0;
        while(i < n){
            int rightIdx = nums[i]-1;
            if(rightIdx == -1 || i == rightIdx) i++;
            else if(nums[i] == nums[rightIdx]){
                res.push_back(nums[i]);
                nums[i++] = 0;
            }
            else swap(nums[i], nums[rightIdx]);
        }

        return res;
    }
};