class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
         vector<int>A;
         for(int i=0;i<n;i++){
            A.push_back(abs(nums[i]));
         }
         sort(A.begin(),A.end());
          int maxi=A[n-1];
          int second_maxi=A[n-2];
          long long ans=100000LL*maxi*second_maxi;
          return ans;
        
    }
};