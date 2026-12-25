class Solution {
public:
    int flipLights(int n, int presses) {
        n=min(n,3);
        if(presses==0) return 1;
        if(presses==1){
            vector<int>arr={2,3,4};
            return arr[n-1];
        }
        if(presses==2){
            vector<int>arr={2,4,7};
            return arr[n-1];
        }
        vector<int>arr={2,4,8};
        return arr[n-1];
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna