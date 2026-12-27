class Solution {
public:
    int minCost(int maxt, vector<vector<int>>& edges, vector<int>& pass) {
        int n=pass.size();
        vector<vector<pair<int,int>>>adj(n);
        for(auto &e:edges)
        {   
            int u=e[0], v=e[1], t=e[2];
            adj[u].push_back({v,t});
            adj[v].push_back({u,t});
        }
        vector<vector<int>>dp(maxt+1,vector<int>(n,INT_MAX));
        dp[0][0]=pass[0];
        priority_queue<pair<pair<int,int>,int>,vector<pair<pair<int,int>,int>>,greater<pair<pair<int,int>,int>>>pq;
        pq.push({{pass[0],0},0});
        int size;
        while(!pq.empty())
        {
           auto p = pq.top();
            pq.pop();
            int cost=p.first.first;
            int time=p.first.second;
            int u=p.second;
            if(cost!=dp[time][u]) continue;
            size=adj[u].size();
            for(int i=0;i<size;i++)
            {
                int v=adj[u][i].first;
                int t=adj[u][i].second;
                if(t+time<=maxt && cost+pass[v]<dp[time+t][v])
                {
                    dp[time+t][v]=cost+pass[v];
                    pq.push({{dp[time+t][v],time+t},v});
                }
            }
        }
        int ans=INT_MAX;
        for(int i=0;i<=maxt;i++)
        {
            ans=min(ans,dp[i][n-1]);
        }
        return ans==INT_MAX?-1:ans;
    }
};



/*
class Solution {
public:
    int minCost(int maxt, vector<vector<int>>& edges, vector<int>& pass) {
        int n=pass.size();
        vector<vector<pair<int,int>>>adj(n);
        for(const auto &[u,v,t]:edges)
        {
            adj[u].push_back({v,t});
            adj[v].push_back({u,t});
        }
        vector<vector<int>>dp(maxt+1,vector<int>(n,INT_MAX));
        dp[0][0]=pass[0];
        priority_queue<pair<pair<int,int>,int>,vector<pair<pair<int,int>,int>>,greater<pair<pair<int,int>,int>>>pq;
        pq.push({{pass[0],0},0});
        int size;
        while(!pq.empty())
        {
            auto [[cost,time],u] = pq.top();
            pq.pop();
            size=adj[u].size();
            for(int i=0;i<size;i++)
            {
                if(adj[u][i].second+time<=maxt)
                {
                    dp[time+adj[u][i].second][adj[u][i].first]=min(dp[time+adj[u][i].second][adj[u][i].first],pass[adj[u][i].first]+dp[time][u]);
                    pq.push({{dp[time+adj[u][i].second][adj[u][i].first],time+adj[u][i].second},adj[u][i].first})
                }
            }
            
        }
        int ans=INT_MAX;
        for(int i=0;i<=maxt;i++)
        {
            ans=min(ans,dp[i][n-1]);
        }

        return ans==INT_MAX?-1:ans;
    }
};*/
