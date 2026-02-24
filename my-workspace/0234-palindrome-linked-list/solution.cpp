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
ListNode* reverseList(ListNode* head) {
        ListNode*prev=nullptr;
        ListNode*next=nullptr;
        ListNode*curr=head;
        if(head==NULL || head->next==NULL) return head;
        while(curr!=NULL)
        {
            next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }
        return prev;
    }
    bool isPalindrome(ListNode* head) {
        ListNode*newl=new ListNode(head->val);
        ListNode*n=newl;
        ListNode* temp=head->next;
        while(temp!=NULL)
        {
            ListNode* a=new ListNode(temp->val);
            n->next=a;
            n=n->next;
            temp=temp->next;
        }
    newl=reverseList(newl);
    temp=newl;
    n=head;
    while(temp!=NULL)
    {
        if(n->val!=temp->val) return false;
        n=n->next;
        temp=temp->next;
    }
     while (newl) {
            ListNode* del = newl;
            newl = newl->next;
            delete del;
        }

    return true;
    }
};
