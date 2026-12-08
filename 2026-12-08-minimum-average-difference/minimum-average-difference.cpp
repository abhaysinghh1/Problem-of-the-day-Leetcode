class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long>psum(n,0);
        long long sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            psum[i]=sum;
        }
        long long  mini=LLONG_MAX;
        int ans=-1;
        for(int i=0;i<n;i++){
           long long first=psum[i]/(i+1);
           long long  second=0;
           if(n-i-1!=0){
            second=(sum-psum[i])/(n-i-1);

           }
           long long  temp=abs(first-second);
           if(temp<mini){
            ans=i;
            mini=temp;
           }
        }
        return ans;
        
    }
};