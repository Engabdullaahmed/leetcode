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
    bool isValidBST(TreeNode* root) {
       return recur(root,LLONG_MAX ,LLONG_MIN); // very nice problem 

    }
    bool recur(TreeNode* root, long long h , long long l)
    {
        if(!root)
        {
            return true;
        }
        
        bool ans = true;
        bool ans2 = true;
        if(root->left)
        {
        ans = recur(root->left,min(h,(long long)root->val),l);
        }
        if(root->right)
        {
        ans2 = recur(root->right,h,max(l,(long long)root->val));
        }
        if(root->val <= l)
        {
            return false ;
        }
      
        if(root->val >= h)
        {
            return false ;
        }
        
        return ans && ans2;
    }
};