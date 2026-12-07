/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
       return  lca(root,p,q);
    }
    TreeNode* lca(TreeNode* root,TreeNode*p ,TreeNode* q)
    {
        // iterative 
        // while(root!=nullptr)
        // {
        //     if(p->val < root->val && q->val < root->val)
        //     {
        //        root = root->left ;
        //     }
        //     else if(p->val > root->val && q->val > root->val)
        //     {
        //        root = root->right ;
        //     }
        //     else 
        //     {
        //         return root ;
        //     }
        // }
        // return nullptr ;
        // recursion 

            if(root == nullptr)
            {
                return nullptr ;
            }
            if(p->val < root->val && q->val < root->val)
            {
               return lca( root->left,p,q) ;
            }
            if(p->val > root->val && q->val > root->val)
            {
                
               return lca( root->right,p,q) ;
            }
            else 
            {
                return root ;
            }


    }
};