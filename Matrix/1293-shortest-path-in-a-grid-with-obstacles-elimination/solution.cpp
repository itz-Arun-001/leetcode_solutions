class Solution {
public:
    int shortestPath(vector<vector<int>>& grid, int k) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>>dist(n,vector<int>(m,-1));
        dist[0][0]=k;
        vector<int>dr={-1,1,0,0},dc={0,0,-1,1};
        queue<tuple<int,int,int,int>>q;
        q.push({0,0,k,0});
        int nr,nc,newrem;
        while(!q.empty()){
            auto [r,c,rem,steps]=q.front();
            q.pop();
            if(r==n-1&&c==m-1) return steps;
            for(int i=0;i<4;i++)
            {
                nr=r+dr[i];
                nc=c+dc[i];
                if(nr<0||nc<0||nr>=n||nc>=m) continue;
                newrem=rem-grid[nr][nc];
                if(newrem<0||newrem<=dist[nr][nc]) continue;
                dist[nr][nc]=newrem;
               q.push({nr,nc,newrem,steps+1});
            }
        }
        return -1;

    }
};
