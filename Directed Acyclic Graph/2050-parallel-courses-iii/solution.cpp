class Solution {
public:
    int dfs(int node,vector<vector<int>>& adj,vector<int>& time,vector<int>& dp)
    {
        if(dp[node]!=-1) return dp[node];
        int temp=0;
        for(int x:adj[node])
        {
            temp=max(temp,dfs(x,adj,time,dp));
        }
        return dp[node]=temp+time[node-1];
    }
    int minimumTime(int n, vector<vector<int>>& relations, vector<int>& time) {
        vector<vector<int>>adj(n+1);
        for(auto &x: relations)
        {
            adj[x[1]].push_back(x[0]);
        }
        int ans=0;
        vector<int>dp(n+1,-1);
        for(int i=1;i<=n;i++)
        {
            ans=max(ans,dfs(i,adj,time,dp));
        }
        return ans;
    }
};
