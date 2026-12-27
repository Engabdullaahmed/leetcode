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
    bool findTarget(TreeNode* root, int k) {
       set<int>st ; 
        recur(root,st);
        bool flage= false ;
        for(auto m:st)
        {
            auto it = st.find(m);
            st.erase(it);
            if(st.find(k-m)!=st.end())
            {
                flage = true;
                break;
            }
        }
        if(flage)
        {
            return true;
        }else {
            return false;
        }
    }
    void recur(TreeNode* root,set<int>&ans)
    {
        if(!root)
        {
            return ;
        }
        recur(root->left,ans);
        recur(root->right,ans);
        ans.insert(root->val);
    }
};