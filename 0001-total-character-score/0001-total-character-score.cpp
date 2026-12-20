class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int n=word.size();
        unordered_map<char,int>mp;
        for(int i=0; i<n; i++){
            mp[word[i]]++;
        }
        int ans=0;
        for(int i=0; i<chars.size(); i++){
            if(mp[chars[i]]<=limits[i]){
                ans+=mp[chars[i]];
            }else{
                if(mp[chars[i]]) ans+=limits[i];
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna