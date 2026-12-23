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
    bool flipEquiv(TreeNode* root1, TreeNode* root2) {
     // will work like zig zag and each of root 1 and root 2 and at each level 
     // just we will sort and after we sort just will make another thing 
     // compare two array and that set 

        auto v1 = recur(root1);
        auto v2 = recur(root2);
        for (auto& i : v1) {           
            sort(i.begin(), i.end());
        }
        for (auto& i : v2) {         
        sort(i.begin(), i.end());
        }
        return v1 == v2;
    }
    vector<vector<pair<int,int>>>recur(TreeNode* r)
    {

        vector<vector<pair<int,int>>>ans ;
        if (!r) return ans;
        queue<pair<TreeNode*,int>>q ;
        q.push({r,-1});
        while(!q.empty())
        {
            auto sz = q.size();
            vector<pair<int,int>>tst ;
            while(sz--)
            {
                auto cur = q.front();
                tst.push_back({cur.first->val,cur.second});
                q.pop();
                if(cur.first->left)
                {
                    q.push({cur.first->left,cur.first->val});
                }
                if(cur.first->right)
                {
                    q.push({cur.first->right,cur.first->val});
                }
            }
            ans.push_back(tst);
        }
        return ans ;
    }
};