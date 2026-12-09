class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
       int m=s.size(), n=sub.size();
       int sz=mappings.size();
       unordered_map<char, unordered_set<char>>mp;
       for(int i=0; i<sz; i++){
            mp[mappings[i][0]].insert(mappings[i][1]);
       }
       for(int i=0; i<=m-n; i++){
            bool matched=true;
            for(int j=0; j<n; j++){
                if(s[i+j] == sub[j]) continue;
                if(s[i+j]!=sub[j] && !mp[sub[j]].count(s[i+j])){
                    matched=false;
                    break;
                }
            }
            if(matched) return true;
       }
       return false;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna