class Solution {
    private:
    void dfs(vector<vector<int>>&adj, int u, vector<int>&vis, stack<int>&st){
        vis[u]=1;
        for(auto v:adj[u]){
            if(!vis[v]){
                dfs(adj, v, vis, st);
            }
        }
        st.push(u);
    }
  public:
    vector<int> topoSort(vector<vector<int>>& adj) {
        stack<int>st;
        vector<int>ans;
        int V=adj.size();
        vector<int>vis(V,0);
        for(int i=0; i<V; i++){
            if(!vis[i]){
                dfs(adj, i, vis, st);
            }
        }
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna