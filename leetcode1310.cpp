class Solution {
public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& queries) {
      int q = queries.size(), n = arr.size();
      vector<int> res(q); 
      for(int i = 1; i < n; i++) arr[i] = arr[i]^arr[i-1];

      for(int i = 0; i < q; i++){
        int left = queries[i][0], right = queries[i][1];
        if(left == 0) res[i] = arr[right];
        else res[i] = arr[right]^arr[left-1];
      }
      return res;
    }
};