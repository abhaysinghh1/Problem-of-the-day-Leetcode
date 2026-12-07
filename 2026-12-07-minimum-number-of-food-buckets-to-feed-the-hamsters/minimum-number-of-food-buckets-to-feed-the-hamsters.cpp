class Solution {
public:
    int minimumBuckets(string ham) {
        int n=ham.size();
        if(n==1){
            if(ham[0]=='H') return -1;
            else{
                return 0;
            }
        }
        int i=0;
        int ans=0;
        while(i<n){
            if(ham[i]=='H'){
                if(i+1<n && ham[i+1]=='.'){
                    ans++;
                    i+=3;
                }
                else if (i-1>=0 && ham[i-1]=='.'){
                    ans++;
                    i+=1;
                }
                else{
                    return -1;

                }
            }
            else{
                i+=1;
            }
        }
        return ans;

        
    }
};