class Solution {
public:
    int reachableNodes(vector<vector<int>>& edges, int maxm, int n) {
        vector<vector<pair<int,int>>>adj(n);
        for(auto& e:edges)
        {
            adj[e[0]].push_back({e[1],e[2]+1});
            adj[e[1]].push_back({e[0],e[2]+1});
        }
        vector<int>dist(n,INT_MAX);
        dist[0]=0;
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        pq.push({0,0});
        int d,u,size;
        int dis,v;
        while(!pq.empty())
        {
            auto x=pq.top();
            pq.pop();
            d=x.first;
            u=x.second;
            if(d!=dist[u]) continue;
            size=adj[u].size();
            for(int i=0;i<size;i++)
            {
                dis=adj[u][i].second;
                v=adj[u][i].first;
                if(dist[v]>d+dis)
                {
                    dist[v]=d+dis;
                    pq.push({dist[v],v});
                }

            }

        }
        int ans=0;
        for(int i=0;i<n;i++)
        {
            if(dist[i]<=maxm) ans++;
        }
        int l,r,cnt;
        for(auto& e:edges)
        {
            u=e[0];
            v=e[1];
            cnt=e[2];
            l=max(0,maxm-dist[u]);
            r=max(0,maxm-dist[v]);
            ans+=min(cnt,l+r);
        }
        return ans;
    }
};
