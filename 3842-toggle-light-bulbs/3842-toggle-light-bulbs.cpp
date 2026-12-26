class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        vector<int>ans;
        int maxB=INT_MIN;
        for(int b:bulbs){
            maxB=max(maxB, b);
        }
        vector<int>isOn(maxB+1,0);
        for(int i=0; i<n; i++){
            if(!isOn[bulbs[i]]){
                isOn[bulbs[i]]=1;
            }else{
                isOn[bulbs[i]]=0;
            }
        }
        for(int i=1; i<isOn.size(); i++){
            if(isOn[i]){
                ans.push_back(i);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna