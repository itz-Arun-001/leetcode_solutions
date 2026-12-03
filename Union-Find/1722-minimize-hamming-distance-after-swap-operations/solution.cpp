class Solution {
public:
    int find(int x,vector<int>& parent)
    {
        if(parent[x]==x) return x;
        return parent[x]=find(parent[x],parent);
    }
    int minimumHammingDistance(vector<int>& source, vector<int>& target, vector<vector<int>>& allowedSwaps) {
        int n=source.size();
        int m=allowedSwaps.size();
        vector<int>parent(n);
        for(int i=0;i<n;i++)
        {
            parent[i]=i;
        }
        for(auto &p:allowedSwaps)
        {
            parent[find(p[1],parent)]=find(p[0],parent);
        }
        unordered_map<int,unordered_map<int,int>>mp;
        for(int i=0;i<n;i++)
        {
            int r=find(i,parent);
            mp[r][source[i]]++;
        }
        int dist=0;
        for(int i=0;i<n;i++)
        {
            int r=find(i,parent);
            if(mp[r][target[i]]==0)
                dist++;
            else
                mp[r][target[i]]--;
        }
        return dist;
    }
};
