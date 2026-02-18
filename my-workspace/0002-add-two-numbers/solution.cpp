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
    void addnode(ListNode *&head,int x)
    {
        ListNode* curr=head;
        ListNode* temp=new ListNode(x,nullptr);
        if(head==NULL) 
        {
            head=temp; 
            return;
        }
        while(curr->next!=NULL)
        {
            curr=curr->next;
        }
        curr->next=temp;
    }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        
         ListNode* newl=nullptr;
          int carry=0;
         while(l1!=NULL || l2!=NULL)
         {
           int val1=(l1!=nullptr)?l1->val:0;
           int val2=(l2!=nullptr)?l2->val:0;
            int sum=(val1+val2 + carry);
            carry=sum/10;
            addnode(newl,sum%10);
            if(l1)l1=l1->next;
            if(l2)l2=l2->next;
         }
        
         if(carry!=0)
         {
            addnode(newl,carry);
         }
        return newl;
    }
};
