class Solution {
public:
    int minimumTime(vector<vector<int>>& grid) {
       int n=grid.size();
       int m=grid[0].size();
       vector<vector<int>>dist(n,vector<int>(m,INT_MAX));
       dist[0][0]=0;
       vector<int>dr={-1,1,0,0},dc={0,0,-1,1};
       bool f=false;
       int t,nr,nc,r,c,nt;
       for(int i=0;i<4;i++)
       {
            nr=dr[i]+0;
            nc=dc[i]+0;
            if(nr<0||nc<0||nr>=n||nc>=m) continue;
            if(grid[nr][nc]==1||grid[nr][nc]==0) f=true;
       }
       if(!f)return -1;
       priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;
       pq.push({0,{0,0}}); 
       while(!pq.empty())
       {
            auto x=pq.top();
            pq.pop();
            t=x.first;
            r=x.second.first;
            c=x.second.second;
            if(dist[r][c]!=t) continue;
            for(int i=0;i<4;i++)
            {
                nr=dr[i]+r;
                nc=dc[i]+c;
                if(nr<0||nc<0||nr>=n||nc>=m) continue;
                //if(t+1>=grid[nr][nc]) nt=t+1;
                //else nt=grid[nr][nc]+1+((grid[nr][nc]-t)%2);
                if(t+1>=grid[nr][nc])
                    nt=t+1;
                else
                    nt=grid[nr][nc]+((grid[nr][nc]-t)%2==0?1:0);
                if(nt<dist[nr][nc])
                {
                    dist[nr][nc]=nt;
                    pq.push({nt,{nr,nc}});
                }
            }
            
       }
        return dist[n-1][m-1]==INT_MAX?-1:dist[n-1][m-1];

    }
};
