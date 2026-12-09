class Solution {
public:
    vector<int> smallestTrimmedNumbers(vector<string>& nums, vector<vector<int>>& queries) {
        vector<int> ans;
        int n = nums.size();
        int k = queries.size();
        for(int i = 0; i < k; i++){
            int ki = queries[i][0], trimi = queries[i][1];
            vector<string> temp = nums;
            // perform the trim operations
            for(int j = 0; j < n; j++){
                int strSize = temp[j].size();
                temp[j] = temp[j].substr(strSize-trimi);
            }

            // Find kith min element in temp and its index
            priority_queue<pair<string,int>, vector<pair<string,int>>,
               greater<pair<string,int>>> pq;
            int p = 0;
            while(p < n) {
                pq.push({temp[p],p});
                p++;
            }
            p = 1;
            while(p < ki) {
                pq.pop();
                p++;
            }
            int idx = pq.top().second;
            // Store that index into ans
            ans.push_back(idx);
        }
        return ans;
    }
};