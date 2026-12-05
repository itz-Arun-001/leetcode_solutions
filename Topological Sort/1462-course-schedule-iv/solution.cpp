class Solution {
public:
     vector<bool> checkIfPrerequisite(int n, vector<vector<int>>& pre, vector<vector<int>>& queries) {
        vector<vector<int>>adj(n);
        for(auto x: pre)
        {
           adj[x[0]].push_back(x[1]); 
        }
        vector<vector<bool>>preq(n,vector<bool>(n,false));
        vector<int>indeg(n,0);
        for(auto x: pre)
        {
           preq[x[0]][x[1]]=true;
            indeg[x[1]]++;
        }
        queue<int>q;
        int a=queries.size();
        vector<bool>ans(a,false);
        for(int i=0;i<n;i++)
        {
            if(indeg[i]==0) q.push(i);
        }
        while(!q.empty())
        {
            int curr=q.front();
            q.pop();
            for(int x: adj[curr])
            {
                preq[curr][x]=true;
                for(int i=0; i<n; i++)
                {
                    preq[i][x] = preq[i][x] || preq[i][curr];
                }
                indeg[x]--;
                if(indeg[x]==0)
                    q.push(x);
            }
        }
        int i=0;
        for(auto x: queries)
        {
           if(preq[x[0]][x[1]])
           {
                ans[i]=true;

           }   
           i++;
        }
     return ans;

    }
};
/*class Solution {
public:
    void dfs(int par,int node,vector<vector<int>> &adj,vector<vector<bool>> &vis)
    {
        vis[par][node]=true;
        for(int x:adj[node])
        {
            if(!vis[par][x])
                dfs(par,x,adj,vis);
        }
    }
    vector<bool> checkIfPrerequisite(int n, vector<vector<int>>& pre, vector<vector<int>>& queries) {
        vector<vector<int>>adj(n);
        //int c=pre.size();
        for(auto x: pre)
        {
           adj[x[0]].push_back(x[1]); 
        }
        vector<vector<bool>>vis(n,vector<bool>(n,false));
        for(int i=0;i<n;i++)
        {
            dfs(i,i,adj,vis);
        }
        int q=queries.size();
        vector<bool>ans(q,false);
        int a,b,i=0;
        for(auto &x:queries)
        {
            a=x[0];
            b=x[1];
            if(vis[a][b]) ans[i]=true;
            i++;
        }
        return ans;

    }
};
*/
