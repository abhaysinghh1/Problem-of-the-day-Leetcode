class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
         int m=s.size();
         int n=sub.size();
         unordered_map<char,unordered_set<char>>mpp;

         for(auto &it:mappings){
            char from=it[0];
            char to=it[1];
            mpp[from].insert(to);
         }

         for(int i=0;i<=(m-n);i++){
            bool found=true;
            for( int j=0;j<n;j++){
                 char c1=s[i+j];
                 char c2=sub[j];

                 if(c1!=c2 && mpp[c2].find(c1)==mpp[c2].end()) {
                    found=false;
                    break;
                 }

            }
            if(found==true) return true;
         }
        return false;
    }
};