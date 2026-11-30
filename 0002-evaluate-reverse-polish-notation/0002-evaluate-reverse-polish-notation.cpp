class Solution {
private:
    int eval(int x, int y, string s){
        if(s=="+"){
            return x+y;
        }else if(s=="*"){
            return x*y;
        }else if(s=="/"){
            return y/x;
        }else{
            return y-x;
        }
        return -1;
    }
public:
    int evalRPN(vector<string>& tokens) {
        stack<int>st;
        int n=tokens.size();
        for(int i=0; i<n; i++){
            string s=tokens[i];
            if(s=="+" || s=="*" || s=="-" || s=="/"){
                int n1=st.top();
                st.pop();
                int n2=st.top();
                st.pop();
                int res=eval(n1,n2,s);
                st.push(res);
            }else{
                st.push(stoi(s));
            }
        }
        return st.top();
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna