class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m=land.size(), n=land[0].size();
        vector<vector<int>>result;

        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(land[i][j] == 0) continue;
                int c1=j;
                while(c1<n && land[i][c1] == 1){
                    c1++;
                }
                int r1=i;
                while(r1<m && land[r1][j] == 1){
                    r1++;
                }
                if(c1==0){
                    c1=c1;
                }else{
                    c1--;
                }
                if(r1==0){
                    r1=r1;
                }else{
                    r1--;
                }
                result.push_back({i,j, r1, c1});

                for(int k=i; k<=r1; k++){
                    for(int l=j; l<=c1; l++){
                        land[k][l]=0;
                    }
                }
            }
        }
        return result;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna