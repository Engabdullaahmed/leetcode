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
    bool isBalanced(TreeNode* root) {
        if(recur(root)!=-1)
        {
            return true;
        }else {
            return false; 
        }
    }  
    int recur(TreeNode*root)
    {   
        
        if(!root)
        {
            return 0;
        }
        
        int left = recur(root->left);
        int right = recur(root->right);
    
        if (left == -1 || right == -1) {
            return -1;
        }
        if(abs(left-right)<=1)
        {
            return 1+max(left,right);
        }else {
            return -1;
        }
    }
};