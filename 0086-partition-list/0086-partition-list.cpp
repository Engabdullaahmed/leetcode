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
    ListNode* partition(ListNode* head, int x) {
        ListNode* new_min_head = nullptr ;
        ListNode* new_min_tail = nullptr ;
        ListNode* new_max_head = nullptr;
        ListNode* new_max_tail = nullptr;
        for(ListNode* cur = head ;cur ;cur= cur->next)
        {
            if(cur->val<x)
            {
                if(!new_min_head)
                {
                    new_min_head = cur;
                    new_min_tail = cur;
                }else {
                    new_min_tail->next = cur ;
                    new_min_tail = cur;  
                }
            }
            else {
               if(!new_max_head)
                {
                    new_max_head = cur;
                    new_max_tail = cur;
                }else {
                    new_max_tail->next = cur ;
                    new_max_tail = cur;  
                }
            }
        }
        if(new_max_tail)
        {
        new_max_tail->next = nullptr ;
        }
        if(!new_min_head)
        {
            return new_max_head ;
        }        
        new_min_tail->next = new_max_head;
        return new_min_head ;
    }
};