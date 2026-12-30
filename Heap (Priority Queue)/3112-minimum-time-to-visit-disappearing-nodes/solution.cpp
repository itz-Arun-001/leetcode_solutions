class Solution {
public:
    vector<int> minimumTime(int n, vector<vector<int>>& edges, vector<int>& disappear) {
        vector<vector<pair<int,int>>>adj(n);
        int u,v,i=0;
        int w,d,dis;
        for(auto &e:edges)
        {
            u=e[0];
            v=e[1];
            w=e[2];
            adj[u].push_back({v,w});
            adj[v].push_back({u,w});

        } 
        vector<int>dist(n,INT_MAX);
        dist[0]=0;
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        pq.push({0,0});
        while(!pq.empty())
        {
            auto x=pq.top();
            pq.pop();
            u=x.second;
            d=x.first;
            if(dist[u]!=d) continue;
            for(auto a:adj[u])
            {
                v=a.first;
                dis=a.second;
                if(d+dis<dist[v]&&d+dis<disappear[v])
                {
                    dist[v]=d+dis;
                    pq.push({dist[v],v});
                }
            }
        }
        for(int &n:dist)
        {
            if(n==INT_MAX)
                n=-1;
        }
        return dist;
    }
};
