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
    vector<int> rightSideView(TreeNode* root) {
     return recur(root);   
    }
    vector<int>recur(TreeNode*root)
    {
        vector<int>fin;
        if(!root)
        {
            return fin; 
        }
        
        queue<TreeNode*>q ;
        q.push(root);
        while(!q.empty())
        {
            int sz= q.size();
            vector<int>ans; 
            while(sz--)
            {
                auto cur  = q.front();
                q.pop();
                if(ans.empty())
                {
                ans.push_back(cur->val);
                }
                if(cur->right)
                {
                    q.push(cur->right);
                }
                if(cur->left)
                {
                    q.push(cur->left);
                }
            }
            fin.push_back(ans[0]);

        }
        return fin ;
    }
};