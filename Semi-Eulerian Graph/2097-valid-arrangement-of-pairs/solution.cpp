class Solution {
public:
        int n;
        unordered_map<int,vector<int>>adj;
        unordered_map<int,int>indeg,outdeg; 
        vector<vector<int>>ans;
        void dfs(int node)
        {
            while(!adj[node].empty()){
                int n=adj[node].back();
                adj[node].pop_back();
                dfs(n);
                 ans.push_back({node,n});
            }
           
        }
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        n=pairs.size();
        for(auto &p:pairs)
        {
            indeg[p[1]]++;
            outdeg[p[0]]++;
            adj[p[0]].push_back(p[1]);
        }
        int st=pairs[0][0];
        for(auto &p:pairs)
        {
            int node=p[0];
            if(outdeg[node]==indeg[node]+1)
            {
                st=node;
                break;
            }
        }
        dfs(st);
        reverse(ans.begin(),ans.end());
        return ans;

    }
};


// ---- submission 2026-10-11 00:17:04 ----

class Solution {
public:
        int n;
        unordered_map<int,vector<int>>adj;
        unordered_map<int,int>indeg,outdeg; 
        vector<vector<int>>ans;
        void dfs(int node)
        {
            while(!adj[node].empty()){
                int n=adj[node].back();
                adj[node].pop_back();
                dfs(n);
                 ans.push_back({node,n});
            }
           
        }
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
         n=pairs.size();
        for(auto &p:pairs)
        {
            indeg[p[1]]++;
            outdeg[p[0]]++;
            adj[p[0]].push_back(p[1]);
        }
        int st=pairs[0][0];
        for(auto &p:pairs)
        {
            int node=p[0];
            if(outdeg[node]==indeg[node]+1)
            {
                st=node;
                break;
            }
        }
        dfs(st);
        reverse(ans.begin(),ans.end());
        return ans;
    }
};


// ---- submission 2026-12-06 23:06:35 ----


class Solution {
public:
    vector<int>ans;
    void dfs(int node,unordered_map<int,vector<int>>& adj)
    {
        while(!adj[node].empty())
        {
            int x=adj[node].back();
            adj[node].pop_back();
            dfs(x,adj);
        }
        ans.push_back(node);
    }
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int,vector<int>>adj;
        unordered_map<int,int>indeg,outdeg;
        for(auto &p:pairs)
        {
            adj[p[0]].push_back(p[1]);
            indeg[p[1]]++;
            outdeg[p[0]]++;
        }
        int poss=pairs[0][0];
        for(auto& a:outdeg)
        {
            if(a.second==indeg[a.first]+1)
            {
                poss=a.first;
                break;
            }
        }
        dfs(poss,adj);
        reverse(ans.begin(),ans.end());
        vector<vector<int>>res;
        for(int i=1;i<ans.size();i++)
        {
            cout<<ans[i-1]<<ans[i];
            res.push_back({ans[i-1],ans[i]});
        }
        return res;
    }
};

















// class Solution {
// public:
//     vector<int>dfs(int node,unordered_map<int,vector<int>>& adj,unordered_map<int,bool>& vis)
//     {
//         vector<int>ans;
//         stack<int>st;
//         st.push(node);
//         vis[node]=true;
//         for(int x:adj[node])
//         {
//             if(!vis[x])
//             {
//                 dfs(x,adj,vis);
//             }
//         }
//         ans.push_back(st.top());
//         st.pop();
//         return ans;

//     }
//     vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
//         unordered_map<int,vector<int>>adj;
//         unordered_map<int,int>indeg,outdeg;
//         unordered_map<int,bool>& vis
//         for(auto &p:pairs)
//         {
//             adj[p[0]].push_back(p[1]);
//             indeg[p[1]]++;
//             outdeg[p[0]]++;
//             vis[p[0]]=false;
//             vis[p[1]]=false;
//         }
//         int poss=-1;
//         for(auto& a:outdeg)
//         {
//             if(a.second==indeg[a.first]+1)
//             {
//                 poss=a.first;
//             }
//         }
//         if(poss!=-1)
//             vector<int>temp=dfs(poss,adj,vis);
//         else
//     }
// };
