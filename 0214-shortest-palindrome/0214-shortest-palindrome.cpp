class Solution {
public:
    string shortestPalindrome(string s) {
        int n=s.size();
        string rev=s;
        reverse(rev.begin(), rev.end());
        string str=s;
        string temp="";
        str+='$';
        temp+=str;
        temp+=rev;
        int N=temp.size();
        vector<int>lps(N,0);
        int len=0;
        for(int i=1; i<N; i++){
            while(len>0 && temp[i]!=temp[len]){
                len=lps[len-1];
            }
            if(temp[i] == temp[len]){
                len++;
            }
            lps[i]=len;
        }
        int lp=lps[N-1];
        string culprit=s.substr(lp);
        reverse(culprit.begin(), culprit.end());
        return culprit+s;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna