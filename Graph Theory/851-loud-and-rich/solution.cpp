class Solution {
public:
    int dfs(int node,vector<vector<int>>&adj,vector<int>&quiet,vector<int>&ans)
    {
        if(ans[node]!=-1) return ans[node];
        int minv=quiet[node];
        int idx=node;
        for(int x:adj[node])
        {
            int res=dfs(x,adj,quiet,ans);
            if(quiet[res]<minv)
            {
                minv=quiet[res];
                idx=res;
            }
        }
        return ans[node]=idx;
    }
    vector<int> loudAndRich(vector<vector<int>>& richer, vector<int>& quiet) {
        int n=quiet.size();
        vector<vector<int>>adj(n);
        for(auto &x:richer)
        {
            adj[x[1]].push_back(x[0]);
        }
        vector<int>ans(n,-1);
        for(int i=0;i<n;i++)
        {
            dfs(i,adj,quiet,ans);
        }

        return ans;
    }
};
