class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int m=s.size(), n=words.size();
        int i=0, j=0;
        while(i<m && j<n){
            if(words[j]!=s.substr(i, words[j].size())){
                return false;
            }
            i+=words[j].size();
            j++;
        }
        return i==m;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna