class Solution {
public:
    int strStr(string haystack, string needle) {
        int m=haystack.size(), n=needle.size();
        vector<int>lps(n);
        lps[0]=0;
        int len=0;
        for(int i=1; i<n; i++){
            while(len>0 && needle[i]!=needle[len]){
                len=lps[len-1];
            }
            if(needle[i]==needle[len]){
                len++;
            }
            lps[i]=len;
        }

        int ans=-1;
        int i=0, j=0;
        while(i<m){
            if(haystack[i] == needle[j]){
                i++;
                j++;
            }
            else if(j>0){
                j=lps[j-1];
            }
            else{
                i++;
            }
            if(j==n){
                ans=i-n;
                break;
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna