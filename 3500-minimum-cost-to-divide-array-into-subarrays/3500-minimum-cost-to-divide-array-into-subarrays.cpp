class Solution {
private:
    long long helper(int l,vector<long long>&nPreSum, vector<long long>&cPreSum, int k, int n, vector<long long>&dp){
        if(l==n) return 0;
        if(dp[l]!=-1){
            return dp[l];
        }
        long long best=LLONG_MAX;
        long long costBeforeStart= (l>0)? cPreSum[l-1]: 0;
        long long remainingCostSum = cPreSum[n-1]-costBeforeStart;
        for(int r=l; r<n; r++){
            long long subarrCostSum = cPreSum[r] -costBeforeStart;
            long long currSubarrCost= (nPreSum[r]*subarrCostSum)+(k*remainingCostSum);
            best=min( best, currSubarrCost+helper(r+1,nPreSum, cPreSum, k,n,dp));
        }
        return dp[l]=best;
    }
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n=nums.size();
        vector<long long>nPreSum(n,0);
        vector<long long>cPreSum(n,0);
        nPreSum[0]=nums[0];
        cPreSum[0]=cost[0];
        for(int i=1; i<n; i++){
            nPreSum[i]=nPreSum[i-1]+nums[i];
            cPreSum[i]=cPreSum[i-1]+cost[i];
        }
        vector<long long>dp(n+1,-1);
        return helper(0,nPreSum, cPreSum, k, n,dp);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna