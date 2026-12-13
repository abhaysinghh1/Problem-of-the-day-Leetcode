class Solution {
public:
    string replaceDigits(string s) {
        int n=s.size();
        for(int i=1;i<n;i+=2){
            //'0' minus to not go beyond the limit of char
            s[i]=(s[i]-'0')+s[i-1];
        }  
        return s;      
    }
};