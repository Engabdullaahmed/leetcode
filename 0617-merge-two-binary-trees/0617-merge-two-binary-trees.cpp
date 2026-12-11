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
    TreeNode* mergeTrees(TreeNode* root1, TreeNode* root2) {
        return recur(root1,root2);
    }
    TreeNode* recur(TreeNode* root,TreeNode* root2)
    {
        if(!root && !root2)
        {
            return nullptr ;
        }
        if(!root)
        {
            return root2;
        }
        if(!root2)
        {
            return root ;
        }
        int a = 0 ,b = 0 ;
        if(root)
        {
         a = root->val;
        } 
        if(root2)
        {
         b = root2->val;
        }
        TreeNode* new_node = new TreeNode(a+b);
        
    
        
        new_node->left = recur(root->left,root2->left);
        new_node->right = recur(root->right,root2->right);
        return new_node ;
        
        
    }
};