class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
        unordered_map<int,int>mpp;
        for(auto & it:edges){
            mpp[it[0]]++;
            mpp[it[1]]++;
        }
        vector<pair<int,int>>vec(mpp.begin(),mpp.end());
        sort(vec.begin(),vec.end(),[](auto a, auto b){
            return a.second>b.second;
        });

        return vec[0].first;
        
    }
};