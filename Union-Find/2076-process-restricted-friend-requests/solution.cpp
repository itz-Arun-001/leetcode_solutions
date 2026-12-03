class Solution {
public:
    int find(int x,vector<int>&parent)
    {
        if(x==parent[x]) return x;
        return parent[x]=find(parent[x],parent);
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<int>parent(n);
        for(int i=0;i<n;i++)
        {
            parent[i]=i;

        }
        int p=restrictions.size();
        
        int x,y,a,b;
        bool flag;
        int q=requests.size();
        vector<bool>ans(q,false);
        for(int i=0;i<q;i++)
        {
            flag=true;
            a=requests[i][0];
            b=requests[i][1];
            for(int j=0;j<p;j++)
            {
               x=restrictions[j][0];
               y=restrictions[j][1];
               if(((find(a,parent)==find(x,parent)&&find(b,parent)==find(y,parent)))||(find(a,parent)==find(y,parent)&&find(b,parent)==find(x,parent)))
               {
                    flag=false;
                    break;
               }
            }
            if(flag)
               {
                ans[i]=true;
                 parent[find(b,parent)] = find(a,parent);
               }

        }

        return ans;


    }
};
