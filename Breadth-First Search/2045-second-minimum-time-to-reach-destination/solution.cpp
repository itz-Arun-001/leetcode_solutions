class Solution {
public:
    int secondMinimum(int n, vector<vector<int>>& edges, int time, int change) {
        vector<vector<int>>adj(n+1);
        int u,v;
        for(auto &e:edges)
        {
            u = e[0];
            v = e[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<vector<int>>dist(n+1,vector<int>(2,INT_MAX));
        dist[1][0]=0;
        queue<pair<int,int>>q;
        q.push({0,1});
        int t,nt,s;
        while(!q.empty())
        {
            auto x=q.front();
            q.pop();
            t=x.first;
            u=x.second;
            if(dist[u][0]!=t&&dist[u][1]!=t) continue;
            s=t/change;
            for(int v:adj[u])
            {
                nt=t+(s%2==0?0:change-(t%change))+time;    
                if(nt<dist[v][0])
                {
                    dist[v][1]=dist[v][0];
                    dist[v][0]=nt;
                    q.push({nt,v});
                }
                else if(nt<dist[v][1]&&nt>dist[v][0])
                {
                    dist[v][1]=nt;
                    q.push({nt,v});
                }
                if(dist[n][1]!=INT_MAX) return dist[n][1];
            }
        }
        return dist[n][1];
    }
};
