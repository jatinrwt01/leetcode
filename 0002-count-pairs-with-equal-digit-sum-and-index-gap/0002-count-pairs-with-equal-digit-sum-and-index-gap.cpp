class Solution {
private:
    long long dSum(int n){
        int s=0;
        while(n>0){
            int d=n%10;
            s+=d;
            n/=10;
        }
        return s;
    }
public:
    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();
        long long ans=0;
        vector<int>dSumNums(n,0);
        for(int i=0; i<n; i++){
            dSumNums[i]=dSum(nums[i]);
        }
        unordered_map<int,int>mp;
        int i=0;
        for(int j=0; j<n; j++){
            while(i<j && (j-i)>=d){
                mp[dSumNums[i]]++;
                i++;
            }
            ans+=mp[dSumNums[j]];
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna