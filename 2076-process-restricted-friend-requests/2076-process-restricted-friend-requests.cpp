class Solution {
private:
    void union_(int x, int y, vector<int>&parent, vector<int>&rank){
        int xp=find(x,parent), yp=find(y,parent);
        if(xp == yp) return;

        if(rank[xp]>rank[yp]){
            parent[yp]=xp;
        }else if(rank[xp]<rank[yp]){
            parent[xp]=yp;
        }else{
            parent[xp]=yp;
            rank[yp]++;
        }
    }

    int find(int x, vector<int>&parent){
        if(x==parent[x]){
            return x;
        }
        return parent[x]=find(parent[x], parent);
    }

    bool chk(int x, int y,vector<vector<int>>&restrictions, vector<int>&parent){
        for(auto it:restrictions){
            int u=it[0], v=it[1];
            int up=find(u,parent);
            int vp=find(v,parent);
            int xp=find(x,parent);
            int yp=find(y,parent);
            if((up==xp && vp==yp) || (up==yp && vp==xp)){
                return false;
            }
        }
        return true;
    }
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        int n1=restrictions.size(), n2=requests.size();
        vector<bool>ans;
        vector<int>parent(n);
        vector<int>rank(n,0);
        for(int i=0; i<n; i++){
            parent[i]=i;
        }
        for(auto it:requests){
            int u=it[0], v=it[1];
            bool canBeFriends = chk(u,v,restrictions, parent);
            if(canBeFriends){
                union_(u,v,parent,rank);
            }
            ans.push_back(canBeFriends);
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna