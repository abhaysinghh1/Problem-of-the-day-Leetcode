class Solution {
public:
    int minimumBuckets(string ham) {
        int n=ham.size();
        int ans=0;
        for(int i=0;i<n;i++){
            if(ham[i]=='.'){
                continue;
            }
            else if ( ham[i]=='H'){
                if(i>0 && ham[i-1]=='B'){
                    continue;
                }
                else if(i + 1 < n && ham[i + 1] == '.'){
                    ans++;
                    ham[i+1]='B';
                }
                else if(i - 1 >= 0 && ham[i - 1] == '.'){
                     ans++;
                }
                else{
                    return -1;
                }


            }
        }
        return ans;
        
    }
};