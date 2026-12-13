class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n=nums.size();
        int mx=INT_MIN;
        for(int i=0; i<n; i++){
            for(int j=0; j<i; j++){
                int d=abs(nums[i]-nums[j]);
                mx=max(mx,d);
            }
        }
        vector<bool>isPrime(mx+1, true);
        isPrime[0]=false, isPrime[1]=false;
        for(int i=2; i*i<=mx; i++){
            if(isPrime[i]){
                for(int j=i*i; j<=mx; j+=i){
                    isPrime[j]=false;
                }
            }
        }
        vector<int>dp(n,1);
        int ans=1;
        for(int i=0; i<n; i++){
            for(int j=0; j<i; j++){
                int d=abs(nums[i]-nums[j]);
                if(isPrime[d]){
                    dp[i]=max(dp[i], 1+dp[j]);
                }
            }
            ans=max(ans,dp[i]);
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna