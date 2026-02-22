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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* temp=head;
        if(head==NULL|| (head->next==NULL && n==1)) return nullptr;
       ListNode* curr=head;
       int k=0;
       while(curr!=NULL)
       {
            k++;
           curr= curr->next;
       }
       if(k==n) return head->next;
        while(temp->next!=NULL)
        {
            ListNode* f=temp;
            int cnt=0;
            while(f->next!=NULL)
            {
                f=f->next;
                cnt++;
                
            }
            
            if(cnt==n)
            {
                temp->next=temp->next->next;
                return head;
            }
            temp=temp->next;
        }
         return head;
    }
   
};
