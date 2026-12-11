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
    bool isSymmetric(TreeNode* root) {
        
        TreeNode* tst= recur(root);
        return recur2(tst, root);
        
    }
    TreeNode*recur(TreeNode* r)
    {
        if(!r)
        {
            return nullptr ;
        }

        TreeNode* no = new TreeNode(r->val);
        no->left = recur(r->right);
        no->right =recur(r->left);
        return no;
    }
    bool recur2(TreeNode*tst,TreeNode* root)
    {
        if(!root && !tst) // leaf 
        {
            return true;
        }
        if(!tst || !root || tst->val != root->val) // leaf or not same value 
        {
            return false;
        }
        int left = recur2(tst->left,root->left);
        int right = recur2(tst->right,root->right);
        return left && right ;
    }
};