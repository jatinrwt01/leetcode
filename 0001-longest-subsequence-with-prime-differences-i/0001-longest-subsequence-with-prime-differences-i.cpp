class Solution {
private:
    bool isPrime(int n){
        if(n<2) return false;
        for(int i=2; i*i<=n; i++){
            if(n%i==0) return false;
        }
        return true;
    }

    int helper(int i, int prev, vector<int>&nums, vector<vector<int>>&dp){
        int n=nums.size();
        if(i==n) return 0;
        if(dp[i][prev+1] !=-1){
            return dp[i][prev+1];
        }
        int t=0, nt=0;
        nt=helper(i+1, prev, nums,dp);
        if(isPrime(i-prev) || prev==-1){
            t=1+helper(i+1, i, nums,dp);
        }
        return dp[i][prev+1]=max(t,nt);
    }
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>dp(n, vector<int>(n+1,-1));
        return helper(0, -1, nums,dp);        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna