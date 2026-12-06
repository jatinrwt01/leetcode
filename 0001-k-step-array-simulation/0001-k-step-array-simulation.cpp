class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n=nums.size();
        while(k){
            vector<int>up=nums;
            for(int i=0; i<n; i++){
                if(i>0 && nums[i]>nums[i-1]){
                    up[i]++;
                }
                if(i<n-1 && nums[i]<=nums[i+1]){
                    up[i]--;
                }
            }
            k--;
            nums=up;
        }
        return nums;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna