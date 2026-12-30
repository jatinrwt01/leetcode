class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n=arr.size();
        map<string, int>mp;
        for(string st:arr){
            mp[st]++;
        }
        int left=k;
        string ans="";
        for(string st:arr){
            if(mp[st] == 1){
                left--;
            }
            if(left == 0){
                ans=st;
                break;
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna