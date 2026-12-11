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
    TreeNode* invertTree(TreeNode* root) {
        return recur(root);
    }
    TreeNode* recur(TreeNode* root)
    {
        if(!root)
        {
            return nullptr;
        }
        recur(root->left);
        recur(root->right);
        swap(root->left,root->right);

        return root;
    }
};