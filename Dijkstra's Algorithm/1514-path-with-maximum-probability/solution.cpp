class Solution {
public:
    double maxProbability(int n, vector<vector<int>>& edges, vector<double>& succ, int start, int end) {
        vector<vector<pair<int,double>>>adj(n);
        int u,v,i=0;
       double w,d,dis;
        for(auto &e:edges)
        {
            u=e[0];
            v=e[1];
            w=succ[i++];
            adj[u].push_back({v,w});
            adj[v].push_back({u,w});

        } 
        vector<double>dist(n,INT_MIN);
        dist[start]=1.0;
        priority_queue<pair<double,int>,vector<pair<double,int>>>pq;
        pq.push({1.0,start});
        while(!pq.empty())
        {
            auto x=pq.top();
            pq.pop();
            d=x.first;
            u=x.second;
            if(dist[u]!=d) continue;
            for(auto a:adj[u])
            {
                v=a.first;
                dis=a.second;
                if(dist[v]<d*dis)
                {
                    dist[v]=d*dis;
                    pq.push({dist[v],v});
                }
            }
        }
        return dist[end]!=INT_MIN?dist[end]:0.00;
    }
};
