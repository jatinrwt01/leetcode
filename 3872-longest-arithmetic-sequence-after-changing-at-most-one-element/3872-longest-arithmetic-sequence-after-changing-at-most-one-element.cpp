class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size(), ans=3;
        int len=2;
        for(int i=2; i<n; i++){
            if(nums[i]-nums[i-1] == nums[i-1]-nums[i-2]){
                len++;
            }else{
                len=2;
            }
            ans=max(ans, min(n, len+1));
        }
        for(int i=1; i<n-1; i++){
            int gap=nums[i+1]-nums[i-1];
            if(gap%2!=0){
                continue;
            }
            int d=gap/2;
            if(nums[i]-nums[i-1] == d){
                continue;
            }
            int j=i-1, k=i+1, left=1, right=1;
            while(j>=1 && nums[j]-nums[j-1] == d){
                j--;
                left++;
            }
            while(k<n-1 && nums[k+1]-nums[k] == d){
                k++;
                right++;
            }
            ans=max(ans, left+1+right);
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna