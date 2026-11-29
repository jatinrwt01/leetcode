class Solution {
private:
    int rev(int n){
        int x=0;
        while(n>0){
            int d=n%10;
            x=x*10+d;
            n/=10;
        }
        return x;
    }
public:
    int findMirrorException(vector<int>& nums) {
        int n=nums.size();
        unordered_set<int>st;
        for(int x:nums){
            st.insert(x);
        }
        int ans=-1;
        for(int x:nums){
            int r=rev(x);
            if(st.find(r)==st.end()){
                ans=x;
                break;
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna