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
ListNode* reverseLinkedList(ListNode* head, ListNode* tail) {
        ListNode* prev = nullptr;
        ListNode* curr = head;
        ListNode* next = nullptr;

        while (prev != tail) {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        return prev; 
    }
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if(!head || left==right) return head;
        ListNode* dummy=new ListNode(0);
        dummy->next=head;
        ListNode* prev=dummy;
        for(int i=1;i<left;i++)
        {
            prev=prev->next;
        }
        ListNode* l=prev->next;
        ListNode* r=l;
        for(int i=left;i<right;i++)
        {
            r=r->next;
        }
        ListNode *next=r->next;
        ListNode *nh=reverseLinkedList(l,r);
        prev->next=nh;
        l->next=next;
        return dummy->next;

    }
};
