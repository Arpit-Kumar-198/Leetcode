class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size(), i = 0;
        while(i < n){
            int rightIdx = nums[i];
            if(i != rightIdx && rightIdx < n) swap(nums[i], nums[rightIdx]);
            else i++;
        }
        for(i = 0; i < n; i++) if(i != nums[i]) return i;
        return i;
    }
};