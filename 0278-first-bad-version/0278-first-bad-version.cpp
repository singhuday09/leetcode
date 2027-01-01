

class Solution {
public:
    int firstBadVersion(int n) {
       long long lo=1;
       long long hi=n;
       while(lo<=hi){
        long long mid=lo+(hi-lo)/2;
        if(isBadVersion(mid)){
            hi=mid-1;

        }
        else lo=mid+1;
       } 
       return lo;
    }
};