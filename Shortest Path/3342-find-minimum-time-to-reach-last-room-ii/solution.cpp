class Solution {
public:
    int minTimeToReach(vector<vector<int>>& movet) {
        int n=movet.size();
        int m=movet[0].size();
        vector<vector<vector<int>>> dist(n, vector<vector<int>>(m, vector<int>(2, INT_MAX)));        
        dist[0][0][0]=0;
        priority_queue<pair<int,pair<int,pair<int,int>>>,vector<pair<int,pair<int,pair<int,int>>>>,greater<pair<int,pair<int,pair<int,int>>>>>pq;
        int t,r,c,nr,nc,nt;
        vector<int>dr={-1,1,0,0},dc={0,0,-1,1};
        pq.push({0,{0,{0,0}}});
        int f,inc,nxt;
        while(!pq.empty())
        {
            auto x=pq.top();
            pq.pop();
            t=x.first;
            f=x.second.first;
            r=x.second.second.first;
            c=x.second.second.second;
            if(dist[r][c][f]!=t) continue;
            inc=(f==0?1:2);
            nxt=(f==0?2:1);
            for(int i=0;i<4;i++)
            {
                nr=dr[i]+r;
                nc=dc[i]+c;
                if(nr<0||nc<0||nr>=n||nc>=m) continue;
                nt=max(t,movet[nr][nc])+inc;
                if(nt<dist[nr][nc][!f])
                {
                    dist[nr][nc][!f]=nt;
                    pq.push({nt,{!f,{nr,nc}}});
                }
            }
        }
        return min(dist[n-1][m-1][0],dist[n-1][m-1][1]);
    }
};
