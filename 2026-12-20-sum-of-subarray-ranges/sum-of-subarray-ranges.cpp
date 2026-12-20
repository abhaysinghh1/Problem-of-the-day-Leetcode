class Solution {
public:
  vector<int>nge(vector<int>& nums){
      int n=nums.size();
      vector<int>res(n,n);
      stack<int>st;
      for(int i=n-1;i>=0;i--){
        while(!st.empty() && nums[st.top()]<=nums[i]){
            st.pop();
        }
        if(!st.empty()){
            res[i]=st.top();
        }
        st.push(i);
      }
      return res;
  }
  vector<int>pge(vector<int>& nums){
       int n=nums.size();
      vector<int>res(n,-1);
      stack<int>st;
      for(int i=0;i<n;i++){
        while(!st.empty() && nums[st.top()]<nums[i]){
            st.pop();
        }
        if(!st.empty()){
            res[i]=st.top();
        }
        st.push(i);
      }
      return res;
  }
  vector<int>nse(vector<int>& arr){
    int n=arr.size();
    vector<int>res(n,n);
    stack<int>st;
    for(int i=n-1;i>=0;i--){
        while(!st.empty() && arr[st.top()]>arr[i]){
            st.pop();
        }
        if(!st.empty()){
            res[i]=st.top();
        }
        st.push(i);
    }
    return res;
}
vector<int>pse(vector<int>& arr){
    int n=arr.size();
    vector<int>res(n,-1);
    stack<int>st;
    for(int i=0;i<n;i++){
        while(!st.empty() && arr[st.top()]>=arr[i]){
            st.pop();
        }
        if(!st.empty()){
            res[i]=st.top();
        }
        st.push(i);
    }
    return res;
}

long long sumSubarrayMins(vector<int>& arr) {
        int n=arr.size();
  vector<int>ps=pse(arr);
  vector<int>ns=nse(arr);
  long long total=0;
 
  for(int i=0;i<n;i++){
    int left=i-ps[i];
    int right=ns[i]-i;
    total+= (right*left*1LL*arr[i]);
    

  }
     return total;   
    }
    long long sumSubarraymax(vector<int>& arr) {
        int n=arr.size();
  vector<int>ps=pge(arr);
  vector<int>ns=nge(arr);
  long long total=0;
  
  for(int i=0;i<n;i++){
    int left=i-ps[i];
    int right=ns[i]-i;
    total+= (right*left*1LL*arr[i]);
   

  }
     return total;   
    }
    long long subArrayRanges(vector<int>& nums) {
        return sumSubarraymax(nums)-sumSubarrayMins(nums);
    }
};