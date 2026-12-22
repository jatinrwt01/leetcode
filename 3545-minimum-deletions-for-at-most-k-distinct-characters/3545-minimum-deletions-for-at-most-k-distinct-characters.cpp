class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>freq(26,0);
        int d=0;
        for(char ch:s){
            if(freq[ch-'a'] ==0) d++;
            freq[ch-'a']++;
        }
        int toDel=d-k;
        if(toDel<1) return 0;
        vector<int>cnt(26,0);
        for(int f:freq){
            if(f){
                cnt[f]++;
            }
        }
        int ans=0;
        for(int i=1; toDel>0; i++){
            int t=min(cnt[i],toDel);
            ans+=t*i;
            toDel-=t;
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna