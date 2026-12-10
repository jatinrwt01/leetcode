class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        unordered_map<int,int>mp;
        int m=operations.size();
        for(int i=0; i<n; i++){
            mp[nums[i]]=i;
        }
        vector<int>ans=nums;
        for(auto & op:operations){
            int x=op[0], y=op[1];
            int idx=mp[x];
            ans[idx]=y;
            mp[y]=idx;
            mp.erase(x);
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna