class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while(x<100 && t>0){
            if(x<70 && t>=fastRate){
                t-=fastRate;
                x++;
            }else if(x>=70 && t>=slowRate){
                t-=slowRate;
                x++;
            }else{
                break;
            }
        }
        return x;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna