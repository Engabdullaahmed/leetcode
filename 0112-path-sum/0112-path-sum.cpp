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
    bool hasPathSum(TreeNode* root, int targetSum) {
        return recur(root,targetSum,0);
    }
    bool recur(TreeNode* root,int t,int sum)
    {
        if(!root)
        {
            return false ;
        }
        if(!root->left && !root->right) // is leaf
        {
            if(sum+root->val == t)
            {
                return true; 
            }
          
        }
        int l = recur(root->left,t,sum+root->val);
        int r = recur(root->right,t,sum+root->val);
        if(l||r)
        {
            return true;
        }
        return false;
        
    }
};