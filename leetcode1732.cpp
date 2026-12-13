class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int n = gain.size();
        int mxAlt = 0, alt = 0;
        for(auto x : gain){
            alt += x;
            mxAlt = max(mxAlt, alt);
        }
        return mxAlt;
    }
};