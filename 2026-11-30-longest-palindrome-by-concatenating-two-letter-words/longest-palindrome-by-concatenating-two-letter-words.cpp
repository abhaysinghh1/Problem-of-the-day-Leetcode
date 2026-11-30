class Solution {
public:
    int longestPalindrome(vector<string>& words) {
        int n= words.size();
        int len=0;
        unordered_map<string,int>mpp;
        
        for(auto it:words){
            string rword=it;
            swap(rword[0],rword[1]);
            
             if(mpp[rword]>0){
                len+=4;
                mpp[rword]--;
            }
            else{
                mpp[it]++;
            }
        }
        for(auto it:mpp){
            string word=it.first;
            int count=it.second;
            if(count>0 && word[0]==word[1]){
                len+=2;
                break;
            }
        }
        return len;
    }
};