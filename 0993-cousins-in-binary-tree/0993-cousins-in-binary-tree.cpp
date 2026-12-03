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
    bool isCousins(TreeNode* root, int x, int y) {
        
        // two method 
        // get parent and depth 
        int depth = 0  ;
        auto[a,b] = recur(root,root,x,y,depth);
        auto[a2,b2] = recur(root,root,y,x,depth);
        if(a!=a2 && b == b2 && b != -1 && b2 != -1)
        {
            return true;
        }else {
            return false;
        }

    }
    pair<TreeNode*,int>recur(TreeNode* root,TreeNode* parent , int x , int y,int depth)
    {
        if(!root)
        {
          return {nullptr, -1};
        }

        if(root->val == x)
        {
            return{parent,depth};
        }
        
        auto left = recur(root->left,root,x,y,depth+1);
        auto right = recur(root->right,root,x,y,depth+1);

        if(left.second != -1)
        {
            return left ;
        }
        else {
            return right;
        }

    }
  
};