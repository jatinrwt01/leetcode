class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans=0;
        int n=nums.size();
        for(int i=0; i<n; i++){
            int mn=nums[i], mx=nums[i];
            for(int j=i; j<n; j++){
                mx=max(mx, nums[j]);
                mn=min(mn, nums[j]);
                ans+=mx-mn;
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna