class Solution {
public:
    void dfs(int node,vector<vector<int>>&adj,vector<bool>&vis,int& cnt,unordered_map<int,int>&mp)
    {
        if(vis[node]) return;
        if(mp.count(node)) return;
        vis[node]=true;
        cnt++;
        for(int n:adj[node])
        {
            dfs(n,adj,vis,cnt,mp);
        }
        return;
    }
    int reachableNodes(int n, vector<vector<int>>& edges, vector<int>& restricted) {
        vector<vector<int>>adj(n);
        unordered_map<int,int>mp;
        for(int x:restricted)
        {
            mp[x]=1;
        }
        for(auto x:edges)
        {
            adj[x[0]].push_back(x[1]);
            adj[x[1]].push_back(x[0]);
        }
        vector<bool>vis(n,false);
        int cnt=0;
        dfs(0,adj,vis,cnt,mp);
        return cnt;
    }
};
