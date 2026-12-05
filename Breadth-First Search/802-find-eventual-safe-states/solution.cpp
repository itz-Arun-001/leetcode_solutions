class Solution {
public:
    bool dfs(int node,vector<vector<int>>& adj,vector<int>& states)
    {
        if(states[node]==1) return false;
        if(states[node]==2) return true;
        states[node]=1;
        for(int n:adj[node])
        {
            if(!dfs(n,adj,states))
            {
                return false;
            }
            
        }
        states[node]=2;
        return true;
    }
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n=graph.size();
        vector<int>states(n,0);
        for(int i=0;i<n;i++)
        {
            if(states[i]==0)
            {
                dfs(i,graph,states);
            }
        }
        vector<int>ans;
        for(int i=0;i<n;i++)
        { 
            if(states[i]==2)
                ans.push_back(i);
        }
        return ans;
    }
};


// ---- submission 2026-12-04 19:54:38 ----

class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n=graph.size(),x;
        vector<vector<int>>adj(n);
        vector<int>outdeg(n,0);
        for(int i=0;i<n;i++)
        {
            x=graph[i].size();
            for(int j=0;j<x;j++)
            {
                adj[graph[i][j]].push_back(i);
                outdeg[i]++;
            }

        }
        queue<int>q;
        for(int i=0;i<n;i++)
        {
            if(outdeg[i]==0)
                q.push(i);
        }
        vector<int>ans;
        while(!q.empty())
        {
            int curr=q.front();
            q.pop();
            ans.push_back(curr);
            for(int x: adj[curr])
            {
                outdeg[x]--;
                if(outdeg[x]==0)
                    q.push(x);
            }
            
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};
