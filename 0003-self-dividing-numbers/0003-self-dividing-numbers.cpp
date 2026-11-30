class Solution {
private:
    bool sdn(int n){
        int num=n;
        while(n>0){
            int d=n%10;
            if(d==0) return false;
            if(num%d!=0) return false;
            n/=10;
        }
        return true;
    }
public:
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int>ans;
        for(int i=left; i<=right; i++){
            if(sdn(i)){
                ans.push_back(i);
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna