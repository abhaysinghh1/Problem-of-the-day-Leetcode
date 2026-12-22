class Solution {
public:
    int minDeletion(string s, int k) {
       
        unordered_map<char,int>mpp;
        for(auto &it:s){
            mpp[it]++;
        }
        vector<pair<char,int>>v(mpp.begin(),mpp.end());
        sort(v.begin(),v.end(),[](auto a, auto b){
            return a.second>b.second;
        });
        if(v.size()<=k) return 0;
        int diff=v.size()-k;
        int ans=0;
        int n=v.size();
        int i=n-1;
        while(diff>0){
            ans+=v[i].second;
            diff--;
            i--;


        }
        return ans;
        
    }
};