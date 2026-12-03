class Solution {
public:
    vector<int>topo(vector<vector<int>>& adj,vector<int>& indeg)
    {
        vector<int>ans;
        int n=indeg.size();
        stack<int> s;
        for(int i=0;i<n;i++)
        {
            if(indeg[i]==0 )
                s.push(i);
        }
        while(!s.empty())
        {
            int curr=s.top();
            s.pop();
            ans.push_back(curr);
            for(int x: adj[curr])
            {
                indeg[x]--;
                if(indeg[x]==0)
                {
                    s.push(x);
                }
            }
        }
        if(ans.size()!=n) ans={};
        return ans;

    }
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        int p=m;
        for(int i=0;i<n;i++)
        {
            if(group[i]==-1)
                group[i]=p++;
        }
        vector<vector<int>>adjitem(n),adjgroup(p);
        vector<int>itemin(n,0),groupin(p,0);
        for(int i=0;i<n;i++)
        {
            for(int x:beforeItems[i])
            {
                adjitem[x].push_back(i);
                itemin[i]++;
                if(group[i]!=group[x])
                {
                    adjgroup[group[x]].push_back(group[i]);
                    groupin[group[i]]++;
                }
            }

        }
        vector<int>items,groups;
        items=topo(adjitem,itemin);
        groups=topo(adjgroup,groupin);
        if(items.empty() || groups.empty()) return {};
        unordered_map<int,vector<int>>temp;
        for(int x:items)
        {
            temp[group[x]].push_back(x);
        }
        vector<int>ans;
        for(int x:groups)
        {
            int a=temp[x].size();
            for(int i=0;i<a;i++)
            {
                ans.push_back(temp[x][i]);
            }
        }
        return ans;

    }
};
