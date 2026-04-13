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
    ListNode* swapPairs(ListNode* head) {
        if(!head || head->next==NULL) return head;
        ListNode*fast=head;
        ListNode*slow=head->next;
        head=slow;
        ListNode*prev=NULL;
        while(fast && slow)
        {
             fast->next=slow->next;
             slow->next=fast;
             if(prev) prev->next=slow; 
             if(fast->next) slow=fast->next->next;
             prev=fast;
              fast=fast->next;
              
             
        }
        return head;
    }
};
