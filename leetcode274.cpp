class Solution {
public:
    int hIndex(vector<int>& citations) {
        int n = citations.size();
        sort(citations.rbegin(), citations.rend());
        int paper = 0, cite = 0;
        for(int i = 0; i < n; i++){
            int temp = i+1;
            if(citations[i] >= temp){
                paper = temp;
                cite = temp;
            }
            else break;
        }
        return paper;
    }
};