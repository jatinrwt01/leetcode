class Solution {
private:
    int countInvertedPyramids(vector<vector<int>>grid){
        int m=grid.size(), n=grid[0].size(), ans=0;
        for(int i=1; i<m; i++){
            for(int j=1; j<n-1; j++){
                if(grid[i][j] && grid[i-1][j]){
                    grid[i][j]=1+min(grid[i-1][j-1], grid[i-1][j+1]);
                    ans+=grid[i][j]-1;
                }
            }
        }
        return ans;
    }
public:
    int countPyramids(vector<vector<int>>& grid) {
        int ans=countInvertedPyramids(grid);
        reverse(grid.begin(), grid.end());
        ans+=countInvertedPyramids(grid);
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna