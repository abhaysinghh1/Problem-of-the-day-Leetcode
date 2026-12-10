class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        
        unordered_map<int,int>mpp;
         int n=nums.size();
         for(int i=0;i<n;i++){
            mpp[nums[i]]=i;
         }
        
        for(auto &it:operations){
           int first=it[0];
           int second= it[1];

           int index=mpp[first];
           nums[index]=second;
           mpp.erase(first);
           mpp[second]=index;

            

          


        }
        return  nums;
    }
};