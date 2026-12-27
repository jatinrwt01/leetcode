class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        long long n=s.size();
        long long ans=0;
        vector<vector<int>>occ(26);
        for(int i=0; i<n; i++){
            occ[t[i]-'a'].push_back(i);
        }
        vector<int>ptr(26,0);
        for(int i=0; i<n; i++){
            int minIdx=occ[s[i]-'a'][ptr[s[i]-'a']];
            ptr[s[i]-'a']++;
            ans+=abs(i-minIdx);
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna