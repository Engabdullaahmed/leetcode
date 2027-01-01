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
    int kthSmallest(TreeNode* root, int k) {
        set<int>st ;
        recur(root,st);
         auto it = st.begin();
        for (int i = 1; i < k; ++i) {
            ++it;
        }
        return *it;

    }
    void recur(TreeNode* root,set<int>&st){
        if(!root)
        {
            return ;
        }
        st.insert(root->val);
        
         recur(root->left,st);
         recur(root->right,st);
        
    }
};