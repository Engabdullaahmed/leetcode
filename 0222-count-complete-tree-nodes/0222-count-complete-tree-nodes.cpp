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
    int countNodes(TreeNode* root) {
      
     return recur(root);   
    }
    int recur(TreeNode* root)
    {
        if(!root)
        {
            return 0;
        }
        if(!root->left && !root->right){
            return 1;
        }
        
        int cnt = 0 ;
        int cnt2 = 0 ;
        TreeNode* temp = root;
        TreeNode* temp2 = temp;
        int ans = 0 ;
        // help me to now before start if perfect tree or not
        while(temp!=nullptr)
        {
            temp = temp->left ;
            cnt++;
        }
        while(temp2!=nullptr)
        {
            temp2 = temp2->right ;
            cnt2++;
        }
        if(cnt==cnt2)
        {
            ans += (1<<cnt) - 1 ;
        }else {
       
        ans += recur(root->left)  ;
        ans += recur(root->right) ;
        ans+=1;

        }
        return ans;
        
    }
};