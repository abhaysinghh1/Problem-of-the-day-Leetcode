class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
         int n=nums.size();
         unordered_map<int ,int>pfsum;
         int res=0;
         int currSum=0;
         for(int i=0;i<n;i++){
             currSum += nums[i];

        
        if (currSum == k)
            res++;

        if (pfsum.find(currSum - k) != pfsum.end())
            res += pfsum[currSum - k];

        pfsum[currSum]++;
         }
         return res;
    }
};