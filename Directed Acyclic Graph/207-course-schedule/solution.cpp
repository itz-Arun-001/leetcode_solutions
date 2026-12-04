class Solution {
public:
    bool canFinish(int n, vector<vector<int>>& pre) {
        vector<vector<int>> adj(n);
        for(auto x:pre)
        {
            adj[x[1]].push_back(x[0]);
        }
        vector<int>incnt(n,0);
        for(auto x:pre)
        {
            incnt[x[0]]++;
        }
        queue<int>q;
        for(int i=0;i<n;i++)
        {
            if(incnt[i]==0)
                q.push(i);
        }
        vector<int>topo;
        while(!q.empty()){
            int node=q.front();
            q.pop();
            topo.push_back(node);
            for(auto n: adj[node])
            {
                incnt[n]--;
                if(incnt[n]==0) q.push(n);
            }

        }
        return topo.size()==n;
    }
};


// ---- submission 2026-12-03 22:59:56 ----

class Solution {
public:
    bool canFinish(int n, vector<vector<int>>& pre) {
        vector<int>indeg(n,0);
        vector<vector<int>>adj(n);
        int a=pre.size();
        for(auto x: pre)
        {
            adj[x[1]].push_back(x[0]);
            indeg[x[0]]++;
        }
        vector<int>ans;
        stack<int>st;
        for(int i=0;i<n;i++)
        {
            if(indeg[i]==0) st.push(i);
        }
        while(!st.empty())
        {
            int curr=st.top();
            st.pop();
            ans.push_back(curr);
            for(int x: adj[curr])
            {
                indeg[x]--;
                if(indeg[x]==0)st.push(x);
            }
        }
        return ans.size()==n;

    }
};
