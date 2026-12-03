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
    int sumOfLeftLeaves(TreeNode* root) {
        //      parent 
       return  recur(0,root,root);
    }
    int recur(int sum  ,TreeNode* root,TreeNode* parent)
    {
        if(!root)
        {
            return 0;
        }
        if(!root->left && !root->right) // is leaf 
        {
            if(parent->left)
            {
            
            if(parent->left == root) // problem wath here as if we have 5 8 8 and deal with it 
            {
                
                return sum + root->val;
              
            }
            }
        }
       int l =  recur(sum,root->left,root);
       int r = recur(sum ,root->right,root);
       return l + r;
    }
};