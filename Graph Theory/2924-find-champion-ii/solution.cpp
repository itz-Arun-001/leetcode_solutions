class Solution {
public:
    int findChampion(int n, vector<vector<int>>& edges) {
        vector<int>indeg(n,0);
        int cnt=0;
        for(auto &e:edges)
        {
            indeg[e[1]]++;
        }
        int ans=-1;
        for(int i=0;i<n;i++)
        {
            if(indeg[i]==0) {
                cnt++;
                ans= i;
            }
        }
        return cnt==1?ans:-1;
    }
};
