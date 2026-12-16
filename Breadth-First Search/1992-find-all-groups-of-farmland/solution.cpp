class Solution {
public:

    vector<int>dr={-1,1,0,0},dc={0,0,1,-1};
    void dfs(vector<vector<int>>&land,vector<vector<bool>>& vis,int i,int j,int& er,int& ec,int &n,int&m)
    {
        er=max(er,i);
        ec=max(ec,j);
        vis[i][j]=true;
        for(int a=0;a<4;a++)
        {
            if(i+dr[a]<0||i+dr[a]>=n||j+dc[a]<0||j+dc[a]>=m) continue;
            if(land[i+dr[a]][j+dc[a]]==1&&!vis[i+dr[a]][j+dc[a]])
                dfs(land,vis,i+dr[a],j+dc[a],er,ec,n,m);
        }

    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size();
        int m=land[0].size();
        vector<vector<bool>>vis(n,vector<bool>(m,false));
        vector<vector<int>>ans;
        int sr,sc,er=0,ec=0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(land[i][j]==1&&!vis[i][j])
                {
                    er=i;
                    ec=j;
                    sr=i;
                    sc=j;
                    dfs(land,vis,i,j,er,ec,n,m);
                    ans.push_back({sr,sc,er,ec});
                    
                }
            }
        } 
        return ans;  
    }
};
