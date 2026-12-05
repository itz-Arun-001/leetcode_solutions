class Solution {
public:
    int largestPathValue(string colors, vector<vector<int>>& edges) {
        int n=colors.size();
        vector<int>indeg(n,0);
        vector<vector<int>>adj(n);
        for(auto x:edges){
            adj[x[0]].push_back(x[1]);
            indeg[x[1]]++;
        }
        vector<vector<int>>dp(n,vector<int>(26,0));
        queue<int>q;
        for(int i=0;i<n;i++)
        {
            if(indeg[i]==0)
                q.push(i);
        }
        int cnt=0,ans=0;
        while(!q.empty())
        {
            int curr=q.front();
            q.pop();
            cnt++;
            dp[curr][colors[curr]-'a']++;
            ans=max(ans,dp[curr][colors[curr]-'a']);
            for(int x: adj[curr])
            {
                for(int i=0;i<26;i++)
                {
                    dp[x][i]=max(dp[x][i],dp[curr][i]);
                    ans=max(ans,dp[x][i]);
                }
                indeg[x]--;
                if(indeg[x]==0)
                    q.push(x);
            }
        }
        if(cnt!=n)
            return -1;
        return ans;
    }
};
