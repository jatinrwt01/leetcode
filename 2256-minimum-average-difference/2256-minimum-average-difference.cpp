class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        if(n==0 || n==1) return 0;
        vector<long long>pref(n,0);
        vector<long long>suff(n,0);
        pref[0]=nums[0];
        suff[n-1]=nums[n-1];
        for(int i=1; i<n; i++){
            pref[i]=pref[i-1]+nums[i];
        }
        for(int i=n-2; i>=0; i--){
            suff[i]=suff[i+1]+nums[i];
        }
        vector<long long>avgDiff(n,0);
        avgDiff[0]=abs(nums[0]- suff[1]/(n-1));
        avgDiff[n-1]=pref[n-1]/n;
        for(int i=1; i<n-1; i++){
            avgDiff[i]=abs(pref[i]/(i+1) - suff[i+1]/(n-i-1));
        }
        int ans=0;
        long long minDiff=LLONG_MAX;
        for(int i=0; i<n; i++){
            if(avgDiff[i]<minDiff){
                minDiff=avgDiff[i];
                ans=i;
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna