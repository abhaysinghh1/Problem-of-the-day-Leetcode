class Solution {
public:
    int firstMatchingIndex(string s) {
         int n=s.size();
        int st=0;
        int end=n-1;
        while(st<=end){
            if(s[st]==s[end]){
                return st;
                break;
            }
            st++;
            end--;
        }
        return -1;
    }
    
};