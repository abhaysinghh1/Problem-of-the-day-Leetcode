class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int prev = 0;
        int ans = 1;
        int i = 0;

        while(i < n) {
            int j = i;

            while(j+1 < n && nums[j] <= nums[j+1]) {
                j++;
            }

            int len = j-i+1;

            // Case 1: Extend current subarray
            ans = max(ans, min(len+1, n));

            // Case 2: Merge previous and current subarrays
            if(i > 0) {

                bool changeleft =
                    (prev == 1 || nums[i-2] <= nums[i]);

                bool changecurr =
                    (len == 1 || nums[i-1] <= nums[i+1]);

                if(changeleft || changecurr) {
                    ans = max(ans, prev+len);
                }
            }

            prev = len;
            i = j+1;
        }

        return ans;
    }
};