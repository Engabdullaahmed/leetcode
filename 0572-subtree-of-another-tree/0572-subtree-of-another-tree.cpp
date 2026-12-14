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
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        // base 
        if(!root) // not find subtree 
        {
            return false ;
        }
        if(recur(root,subRoot)) // achieve subtree 
        {
            return true;
        }
        return isSubtree(root->left,subRoot)||isSubtree(root->right,subRoot);
    }
    bool recur(TreeNode*root,TreeNode*sub)
    {
     
        if(!root && !sub) // same stucter
        {
            return true;
        }
        if(!root || !sub)
        {
            return false;
        }
        if(root->val != sub->val)
        {
            return false;
        }
        
        int left = recur(root->left,sub->left);
        int right  = recur(root->right, sub->right);
        if(left && right)
        {
            return true;
        }else {
            return false ;
        }
    } 
};