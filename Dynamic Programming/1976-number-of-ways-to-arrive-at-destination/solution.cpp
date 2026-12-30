class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        vector<vector<pair<int,int>>>adj(n);
        int u,v,w,dis;
        for(auto &e:roads)
        {
            u = e[0];
            v = e[1];
            w=e[2];
            adj[u].push_back({v,w});
            adj[v].push_back({u,w});
        }
        vector<long long>dist(n, LLONG_MAX);
        vector<int>ways(n, 0);
        dist[0] = 0;
        ways[0] = 1;
        priority_queue<pair<long long,int>,vector<pair<long long,int>>,greater<pair<long long,int>>> pq;
        pq.push({0,0});
        const int mod=1000000007;
        while(!pq.empty())
        {
            auto [d,u]=pq.top();
            pq.pop();
            if(dist[u]!=d) continue;
            //dist[u]++;
            for(auto x:adj[u])
            {
                v=x.first;
                dis=x.second;
                if(dist[v]>d+dis)
                {
                    dist[v]=d+dis;
                    ways[v]=ways[u]%mod;
                    pq.push({dist[v],v});
                }
                else if(dist[v]==d+dis)
                {
                        ways[v]=(ways[v]+ways[u])%mod;
                        //pq.push({dist[v],v});
                    
                }

            }
            
        }
        return ways[n-1];
    }
};
