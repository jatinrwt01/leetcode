class Solution {
public:
    string longestPrefix(string s) {
        int n=s.size();
        string ans="";
        int len=0;
        vector<int>lps(n,0);
        lps[0]=0;
        for(int i=1; i<n; i++){
            while(len>0 && s[i]!=s[len]){
                len=lps[len-1];
            }
            if(s[i] == s[len]){
                len++;
            }
            lps[i]=len;
        }
        return s.substr(0, lps[n-1]);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna