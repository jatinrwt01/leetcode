class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
        int n=nums.size();
        long long ans=0;
        vector<vector<int>>prev;
        for(int i=0; i<n; i++){
            int x=nums[i];
            vector<vector<int>>curr;
            for(int j=0; j<prev.size(); j++){
                int a=prev[j][0], g=prev[j][1], c=prev[j][2];
                int na=a&x;
                int ng=gcd(g,x);
                if(!curr.empty()){
                    if(curr.back()[0] == na && curr.back()[1]==ng){
                        curr.back()[2]+=c;
                    }else{
                        curr.push_back({na,ng,c});
                    }
                }else{
                    curr.push_back({na,ng,c});
                }
            }
             if(!curr.empty()){
                    if(curr.back()[0] == x && curr.back()[1]==x){
                        curr.back()[2]++;
                    }else{
                        curr.push_back({x,x,1});
                    }
                }else{
                    curr.push_back({x,x,1});
                }
            for(int j=0; j<curr.size(); j++){
                    int aForSub=curr[j][0], gForSub=curr[j][1];
                    if(aForSub == gForSub){
                        ans+=curr[j][2];
                    }
                }
            prev=curr;
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna