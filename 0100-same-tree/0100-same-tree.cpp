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
    bool isSameTree(TreeNode* p, TreeNode* q) {

        return check(p,q) ;
    }
    bool check(TreeNode* c,TreeNode* cc)
    {
        vector<vector<int>>m; 
        vector<vector<int>>m2; 
        if (c == nullptr && cc == nullptr)
            return true;
        if(c==nullptr && cc!=nullptr || c!=nullptr && cc==nullptr)
        {
            return false;
        }
        queue<TreeNode*>q ;
        queue<TreeNode*>q2 ;
        q.push(c);
        q2.push(cc);
        while(!q.empty() && !q2.empty())
        {
            auto sz = q.size();
            auto sz2 = q2.size();
        vector<int>ans ;
        vector<int>ans2 ;
            while(sz-- && sz2--){
                auto cur  =q.front();
                auto cur2  =q2.front();
                q.pop();
                q2.pop();
                if(cur->val != cur2->val)
                {
                    return false; 
                }
                ans.push_back(cur->val);
                ans2.push_back(cur2->val);
                 if(cur->left && cur2->left)
                {
                    q.push(cur->left);
                    q2.push(cur2->left);
                }
                
                else if(cur->left || cur2->left)
                {
                    return false ;
                }
                if(cur->right && cur2->right)
                {
                    q.push(cur->right);
                    q2.push(cur2->right);
                }
                
                 else if(cur->right || cur2->right)
                {
                    return false ;
                }
            }
            m.push_back(ans);
            m2.push_back(ans2);
        }
        return m==m2;
        
    }
};