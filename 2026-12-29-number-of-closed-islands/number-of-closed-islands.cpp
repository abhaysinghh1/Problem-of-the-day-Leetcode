class Solution {
public:
    vector<int>delrow={-1,1,0,0};
    vector<int>delcol={0,0,-1,1};
    int m;
    int n;
    void dfs(int i,int j,vector<vector<int>>& grid,vector<vector<int>>& vis){
        vis[i][j]=1;
        for(int k=0;k<4;k++){
            int nrow=i+delrow[k];
            int ncol=j+delcol[k];
            if(nrow<m && nrow>=0 && ncol<n && ncol>=0 && grid[nrow][ncol]==0 && !vis[nrow][ncol]){
                vis[nrow][ncol]=1;
                dfs(nrow,ncol,grid,vis);
            }

        }
        return ;

    }
    int closedIsland(vector<vector<int>>& grid) {
         m=grid.size();
         n=grid[0].size();
        int cnt=0;
        vector<vector<int>>vis(m,vector<int>(n,0));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if((i==0 ||j==0 ||i==m-1||j==n-1)&& !vis[i][j] && grid[i][j]==0){

                    dfs(i,j,grid,vis);

                }
            }
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
               if(grid[i][j]==0 && vis[i][j]==0){
                cnt++;
                dfs(i,j,grid,vis);
               }
            }
        }
        return cnt;
        
        
    }
};