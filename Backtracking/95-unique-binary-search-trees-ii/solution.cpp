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
    vector<TreeNode*>build(int st,int end)
    {
        if(st>end) return {nullptr};
        vector<TreeNode*>ans,left,right;
        TreeNode* temp;
        for(int i=st;i<=end;i++)
        {
            left=build(st,i-1);
            right=build(i+1,end);
            for(auto &l:left)
            {
                for(auto& r:right)
                {
                    temp=new TreeNode(i);
                    temp->left=l;
                    temp->right=r;
                    ans.push_back(temp);
                }
            }
        }
        return ans;

    }
    vector<TreeNode*> generateTrees(int n) {
        vector<TreeNode*>ans,left,right;
        //vector<bool>vis(n,false);
        TreeNode* temp;
        for(int i=1;i<=n;i++)
        {
            // vis.assign(n,false);
            // vis[i]=true;
            left=build(1,i-1);
            right=build(i+1,n);
            for(auto &l:left){
                for(auto &r:right)
                {
                    temp=new TreeNode(i);
                    temp->right=r;
                    temp->left=l;
                    ans.push_back(temp);
                }
            }
        }
        return ans;
    }
};
