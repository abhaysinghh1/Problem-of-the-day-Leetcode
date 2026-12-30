class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mpp;
        for(auto &it:arr){
            mpp[it]++;
        }
        int i=0;
        int n=arr.size();
        string ans="";

        while(k>0 && i<n ){
            if(mpp[arr[i]]==1){
                k--;
                if(k==0){
                    ans=arr[i];
                }
            }
                i++;
            
        }
      return ans;
        
    }
};