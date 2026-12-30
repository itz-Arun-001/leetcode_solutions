class Solution {
public:
    int minCost(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> dist(n, vector<int>(m, INT_MAX));
        dist[0][0] = 0;
        deque<pair<int,int>> dq;
        dq.push_front({0,0});
        int r,c,nr,nc,dir,cost,ncost;
        vector<int>dc={1,-1,0,0},dr={0,0,1,-1};
        while(!dq.empty())
        {
            auto x=dq.front();
            dq.pop_front();
            r=x.first;
            c=x.second;
            dir=grid[r][c];
            for(int i=0;i<4;i++)
            {
                nr=r+dr[i];
                nc=c+dc[i];
                if(nr<0||nc<0||nr>=n||nc>=m) continue;
                cost=(dir==i+1)?0:1;
                ncost=dist[r][c]+cost;
                if(ncost<dist[nr][nc])
                {
                    dist[nr][nc]=ncost;
                    if(cost==0) dq.push_front({nr,nc});
                    else dq.push_back({nr,nc});
                }
            }

        }
        return dist[n-1][m-1];
    }
};
