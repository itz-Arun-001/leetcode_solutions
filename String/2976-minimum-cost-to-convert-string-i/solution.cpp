class Solution {
public:
    long long minimumCost(string source, string target, vector<char>& original, vector<char>& changed, vector<int>& cost) {
        const long long inf=LLONG_MAX;
        vector<vector<long long>>dist(26,vector<long long>(26,inf));
        for(int i=0;i<26;i++)
        {
            dist[i][i]=0;
        }
        int n=cost.size();
        for(int i=0;i<n;i++)
        {
            dist[original[i]-'a'][changed[i]-'a']=min(dist[original[i]-'a'][changed[i]-'a'],1LL*cost[i]);
        }
        for(int i=0;i<26;i++)
        {
            for(int j=0;j<26;j++)
            {
                for(int k=0;k<26;k++)
                {
                    if(dist[j][i]!=inf&&dist[i][k]!=inf)
                    {
                        dist[j][k]=min(dist[j][k],dist[j][i]+dist[i][k]);
                    }
                }
            }
        }
        int x=source.size();
        long long ans=0;
        for(int i=0;i<x;i++)
        {
            if(dist[source[i]-'a'][target[i]-'a']==inf) return -1;
            ans+=dist[source[i]-'a'][target[i]-'a'];
        }
        return ans;
    }
};
