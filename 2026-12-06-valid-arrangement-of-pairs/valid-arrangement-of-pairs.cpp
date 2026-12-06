class Solution {
public:
     void dfs( int st,unordered_map<int,vector<int>>&mpp,vector<int>&ans){
        while(!mpp[st].empty()){
            int nextNode = mpp[st].back();
        mpp[st].pop_back();
            dfs(nextNode,mpp,ans);
        }
        ans.push_back(st);
        return ;
     }
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int,vector<int>>mpp;
        int n=pairs.size();
        unordered_map<int, int> indegree, outdegree;
        for(auto &it:pairs){
         
            mpp[it[0]].push_back(it[1]);
            outdegree[it[0]]++;
            indegree[it[1]]++;
        }
        
        int st_node=pairs[0][0];
        for(auto &it:mpp){
            if(outdegree[it.first]-indegree[it.first]==1){
                st_node=it.first;
                break;
            }
        }
        vector<int>ans;
        dfs(st_node,mpp,ans);
        reverse(ans.begin(),ans.end());
        vector<vector<int>>res;
        int m=ans.size();
        for(int i=0;i<m-1;i++){
            res.push_back({ans[i],ans[i+1]});
        }
        return res;





        
    }
};