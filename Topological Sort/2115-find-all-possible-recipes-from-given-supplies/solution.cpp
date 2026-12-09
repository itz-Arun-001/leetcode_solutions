class Solution {
public:
    vector<string> findAllRecipes(vector<string>& recipes, vector<vector<string>>& ing, vector<string>& supplies) {
        unordered_map<string,vector<string>>adj;
        unordered_map<string,int>indeg;
        int n=recipes.size();
        for(int i=0;i<n;i++)
        {
            for(string s:ing[i])
            {
                adj[s].push_back(recipes[i]);
                indeg[recipes[i]]++;
            }
        }
        vector<string>ans;
        queue<string>q;
        for(auto it:supplies)
        {
            q.push(it);
        }
        string curr="";
        while(!q.empty())
        {
            curr=q.front();
            q.pop();
            for(auto s:adj[curr])
            {
                indeg[s]--;
                if(indeg[s]==0)
                {
                    q.push(s);
                    ans.push_back(s);
                }

            }
        }
        return ans;

    }
};
