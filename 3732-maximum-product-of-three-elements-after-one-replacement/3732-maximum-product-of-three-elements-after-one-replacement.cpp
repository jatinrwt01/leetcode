class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long l1=INT_MIN, l2=INT_MIN;
        long long s1=INT_MAX, s2=INT_MAX;
        int n=nums.size();
        sort(nums.begin(), nums.end());
        l1=nums[n-1], l2=nums[n-2];
        s1=nums[0], s2=nums[1];
        long long x=100000LL;
        return max((l1*l2*x), max((s1*s2*x), (l1*s1*-x)));
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna