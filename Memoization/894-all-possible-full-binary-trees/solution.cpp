/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    unordered_map<int,vector<TreeNode*>>dp;
    vector<TreeNode*> allPossibleFBT(int n) {
        if(dp.find(n)!=dp.end())
            return dp[n];
        vector<TreeNode*>ans;
        if(n%2==0)
            return ans;
        if(n==1)
        {
            ans.push_back(new TreeNode(0));
            return dp[n]=ans;
        }
        for(int l=1;l<n;l+=2)
        {
            int r=n-1-l;
            vector<TreeNode*>left=allPossibleFBT(l);
            vector<TreeNode*>right=allPossibleFBT(r);
            for(auto a:left)
            {
                for(auto b:right)
                {
                    TreeNode* root=new TreeNode(0);
                    root->left=a;
                    root->right=b;
                    ans.push_back(root);
                }
            }
        }
        return dp[n]=ans;
    }
};


// ---- submission 2026-12-01 21:02:13 ----

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<TreeNode*>build(int n)
    {
        //if(st>end) return{NULL};
        vector<TreeNode*>ans,left,right;
        TreeNode* temp;
        if(n%2==0)
        {
            return ans;
        }
        if(n==1) {
            ans.push_back(new TreeNode(0));
            return ans;
        }
        for(int l=1;l<n;l+=2)
        {
            int r=n-l-1;
            left=build(l);
            right=build(r);
            for(auto &le:left){
                for(auto &ri:right)
                {
                    temp=new TreeNode(0);
                    temp->left=le;
                    temp->right=ri;
                    ans.push_back(temp);
                }
            }
        }
        return ans;

    }
    vector<TreeNode*> allPossibleFBT(int n) {
        vector<TreeNode*>ans,left,right;
        TreeNode* temp;
        // for(int i=1;i<=n;i++)
        // {
            
        // }
        return build(n);
        //return ans;

    }
};
