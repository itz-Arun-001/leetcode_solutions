class Solution {
public:
    bool findSafeWalk(vector<vector<int>>& grid, int health) {
     int n=grid.size();
     int m=grid[0].size();
     vector<vector<int>>dist(n,vector<int>(m,INT_MAX));
     dist[0][0]=grid[0][0];
     vector<int>dr={-1,1,0,0},dc={0,0,-1,1};
     deque<pair<int,int>>dq;
     dq.push_front({0,0});
    int nr,nc,cost;
     while(!dq.empty())
     {
         auto x=dq.front();
        dq.pop_front();
        for(int i=0;i<4;i++)
        {
            nr=x.first+dr[i];
            nc=x.second+dc[i];
            if(nr<0||nr>=n||nc<0||nc>=m) continue;
            cost=dist[x.first][x.second]==INT_MAX?INT_MAX:dist[x.first][x.second]+grid[nr][nc];
            if(cost<dist[nr][nc])
            {
                dist[nr][nc]=cost;
                if(grid[nr][nc]==1) dq.push_back({nr,nc});
                else dq.push_front({nr,nc});
            }
        }
     }
     cout<<dist[n-1][m-1];
      return dist[n-1][m-1]<health;

    }
};
