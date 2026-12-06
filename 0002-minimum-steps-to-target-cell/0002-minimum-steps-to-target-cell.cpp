
class Solution {
private:
    vector<int>dx ={-1,0,1,0};
    vector<int>dy ={0,1,0,-1};
    vector<int>bitVals ={1,2,4,8};
    void bfs(vector<vector<int>>& grid,vector<vector<int>>& dist, queue<pair<int,int>>& q){
      int m=grid.size();
      int n=grid[0].size();

     while(!q.empty()){
            auto[r,c]=q.front();
            q.pop();
            for(int k=0; k<4; k++){
              if(!(grid[r][c] & bitVals[k])) continue;
                int nr=r+dx[k];
                int nc=c+dy[k];
                if(nr<0||nr>=m||nc<0||nc>=n) continue;
                if(dist[nr][nc]!=-1) continue;
                dist[nr][nc]=dist[r][c]+1;
                q.push({nr, nc});
            }
        }
    }

public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> dist(m, vector<int>(n, -1));
        queue<pair<int,int>> q;
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                bool canEnter=false;

                if(i == 0 && (grid[i][j]&1)){
                    canEnter = true;
                }
                if(i == m-1 && (grid[i][j] & 4)){
                    canEnter = true;
                }
                if(j == 0 && (grid[i][j] & 8)){
                    canEnter = true;
                }
                if(j == n-1 && (grid[i][j] & 2)){
                    canEnter = true;
                }
                if(canEnter){
                    dist[i][j] = 1;
                    q.push({i, j});
                }
            }
        }
        bfs(grid, dist, q);
        int rowT=target[0], colT=target[1];
        return dist[rowT][colT];
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna