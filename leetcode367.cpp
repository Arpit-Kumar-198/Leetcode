class Solution {
public:
    bool isPerfectSquare(int num) {
        int lo = 1, hi = num;
        while(lo <= hi){
            long long a = lo, b = hi, mid = 0, mid2 = 0;
            if((a%2 == 0 && b%2 ==0) || (a%2 != 0 && b%2 != 0)){
                mid = lo + (hi-lo)/2;
            }
            else{
                mid = lo + (hi-lo)/2;
                mid2 = mid+1;
            }
            double temp1 = ((double)mid * (double)mid)/(double)num;
            double temp2 = ((double)mid2* (double)mid2)/(double)num ;
            if(temp1 == 1.0 || temp2 == 1.0) return true;
            else if(temp1 > 1.0) hi = mid-1;
            else lo = mid+1;
        }
        return false;
    }
};