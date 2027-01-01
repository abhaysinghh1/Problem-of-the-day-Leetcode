// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int ans;
        while(n>0){
            if(!isBadVersion(n)){
                ans=n;
                break;
            }
            else{
                n-=1;
            }
        }
        return ans+1;
        
    }
};