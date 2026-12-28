class Solution {
public:
    int minTimeToReach(vector<vector<int>>& movet) {
        int n=movet.size();
        int m=movet[0].size();
        vector<vector<int>>dist(n,vector<int>(m,INT_MAX));
        dist[0][0]=0;
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;
        pq.push({0,{0,0}});
        int t,r,c,nr,nc,nt;
        vector<int>dr={-1,1,0,0},dc={0,0,-1,1};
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
                nt=max(t,movet[nr][nc])+1;
                if(nt<dist[nr][nc])
                {
                    dist[nr][nc]=nt;
                    pq.push({nt,{nr,nc}});
                }
            }
        }
        return dist[n-1][m-1];
    }

};
