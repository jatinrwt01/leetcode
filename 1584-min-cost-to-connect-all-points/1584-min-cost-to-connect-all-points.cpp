class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n=points.size();
        vector<vector<pair<int,int>>>adj(n);
        for(int i=0; i<n; i++){
            for(int j=i+1; j<n; j++){
                int wt=abs(points[i][0]-points[j][0])+abs(points[i][1]-points[j][1]);
                adj[i].push_back({j,wt});
                adj[j].push_back({i,wt});
            }
        }
        int minCst=0;
        vector<int>vis(n,0);
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>>pq;
        pq.push({0,0});
        while(!pq.empty()){
            auto [wt,u]=pq.top();
            pq.pop();
            if(vis[u]) continue;
            vis[u]=1;
            minCst+=wt;
            for(auto [v,wt]:adj[u]){
                if(!vis[v]){
                    pq.push({wt,v});
                }
            }
        }
        return minCst;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna