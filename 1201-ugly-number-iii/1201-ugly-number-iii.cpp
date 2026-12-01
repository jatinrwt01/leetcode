class Solution {
private:
    long long countUglyTillN(long long n, long long a, long long b, long long c){
        long long ab=lcm(a,b);
        long long bc=lcm(b,c);
        long long ac=lcm(a,c);
        long long abc=lcm(ab,c);
        return n/a+n/b+n/c-n/ab-n/bc-n/ac+n/abc;
    }
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long l=1, r=2*1e9;
        int ans=1;
        while(l<=r){
            long long mid=l+(r-l)/2;
            if(countUglyTillN(mid,a,b,c)>=n){
                r=mid-1;
                ans=mid;
            }else{
                l=mid+1;
            }
        }
        return (int)ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna