class Solution {
private:
    char shift(char a, int b){
        return char(a+b);
    }
public:
    string replaceDigits(string s) {
        int n=s.size();
        for(int i=0; i<n; i++){
            if(i%2 == 0) continue;
            s[i]=shift(s[i-1],s[i]-'0');
        }
        return s;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna