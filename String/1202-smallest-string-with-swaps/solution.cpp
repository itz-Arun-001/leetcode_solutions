class Solution {
public:
    int find(int x,vector<int>&parent)
    {
        if(parent[x]==x) return x;
        return parent[x]=find(parent[x],parent);
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        vector<int>parent(n);
        for(int i=0;i<n;i++)
        {
            parent[i]=i;
        }
        int m=pairs.size();
           for(int i=0;i<m;i++)
            {
                int x=pairs[i][0];
                int y=pairs[i][1];
                parent[find(y,parent)]=find(x,parent);
            }
        vector<vector<int>>idx(n);
        for(int i=0;i<n;i++)
        {
            int r=find(i,parent);
            idx[r].push_back(i);
        }
        string str="";
        int size;
        for(int i=0;i<n;i++)
        {
            str="";
            size=idx[i].size();
            if(size==0) continue;
            for(int j=0;j<size;j++)
            {
                str+=s[idx[i][j]];
            }
            sort(str.begin(),str.end());
            sort(idx[i].begin(),idx[i].end());
            for(int j=0;j<size;j++)
            {
                s[idx[i][j]]=str[j];
            }
        }
        
        return s;
    }
};
