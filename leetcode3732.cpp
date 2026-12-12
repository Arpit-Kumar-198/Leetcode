class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        int max1 = INT_MIN, max2 = INT_MIN;
        int maxidx = -1;

        for(int i = 0; i < n; i++){
            if(abs(nums[i]) > max1) {
                max1 = abs(nums[i]);
                maxidx = i;
            }
        }
        for(int i = 0; i < n; i++){
            if(abs(nums[i]) > max2 && i != maxidx) max2 = abs(nums[i]);
        }
        return (long long)max1 * (long long)max2 * (long long)100000;

    }
};