class Solution {
private:
    int helper(int i, int changed, vector<int>&nums, vector<vector<int>>&dp){
        if(i == 0) return 1;
        if(dp[i][changed] !=-1){
            return dp[i][changed];
        }
        if(!changed){
            if(nums[i-1]<=nums[i]){
                return dp[i][changed]=1+helper(i-1, 0, nums,dp);
            }else{
                return dp[i][changed]=1;
            }
        }
        int res=1;
        if(nums[i-1]<=nums[i]){
            res = max(res, 1+helper(i - 1, 1, nums,dp));
        }
        if(i >= 2 && nums[i - 2]<=nums[i]){
            res = max(res, 2+helper(i - 2, 0, nums,dp));
        }else{
            res = max(res, 2);
        }
        return dp[i][changed]=res;
    }
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size(), ans=1;
        vector<vector<int>>dp(n, vector<int>(2,-1));
        for(int i=0; i<n; i++){
            ans=max(ans, helper(i,1,nums,dp));
            if(i>0){
                ans=max(ans, 1+helper(i-1,0,nums,dp));
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna