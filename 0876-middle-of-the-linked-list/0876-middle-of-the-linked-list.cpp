/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* middleNode(ListNode* head) {
        int len = 0 ;
        for(ListNode* cur = head ; cur ;cur = cur->next)
        {
            len++;
        }
        ListNode* new_head = nullptr;
        int len_1 = 0 ;
            len /=2;
            len++;
             for(ListNode* cur = head ; cur ;cur = cur->next)
             {
               len_1++;
               if(len_1>=len)
               {
                   if(new_head == nullptr)
                   {
                    new_head=  cur ;
                   }
               }
             }
        
        head = new_head ;
        
        return head; 
    }
};