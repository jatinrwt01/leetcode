class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
        vector<vector<int>>wtMatrix(n, vector<int>(n,INT_MAX));
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(i==j) wtMatrix[i][j]=0;
            }
        }
        for(int i=0; i<edges.size(); i++){
            int s=edges[i][0], d=edges[i][1], wt=edges[i][2];
                wtMatrix[s][d] = wt;
                wtMatrix[d][s]=wt;
        }
        for(int via=0; via<n; via++){
            for(int i=0; i<n; i++){
                for(int j=0; j<n; j++){
                    if(wtMatrix[i][via] != INT_MAX && wtMatrix[via][j] != INT_MAX) {
                     wtMatrix[i][j] = min(wtMatrix[i][j],wtMatrix[i][via] + wtMatrix[via][j]);
                     }
                }
            }
        }
        int ans=0, minNbs=INT_MAX;
        vector<int>neighbours(n,0);
        for(int i=0; i<n; i++){
            int cnt=0;
            for(int j=0; j<n; j++){
                if(i!=j && wtMatrix[i][j]<=distanceThreshold){
                    cnt++;
                }
            }
            neighbours[i]=cnt;
        }
        for(int i=0; i<n; i++){
            if(neighbours[i]<=minNbs){
                minNbs = neighbours[i];
                ans=i;
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna