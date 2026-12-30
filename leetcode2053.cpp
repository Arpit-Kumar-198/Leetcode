class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mp;
        for(auto s : arr) mp[s]++;

        int idx = -1, cnt = 0;
        for(int i = 0; i < arr.size() && cnt < k; i++){
            if(mp[arr[i]] == 1){
                cnt++;
                idx = i;
            }
        }
        if(cnt == k) return arr[idx];
        return "";
    }
};