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
    void reorderList(ListNode* head) {
        stack<ListNode*>st;
        ListNode* temp=head;
        while(temp)
        {
            st.push(temp);
            temp=temp->next;
        }
        temp=head;
        int n=st.size();
        for(int i=0;i<n/2;i++)
        {
            ListNode* curr=temp->next;
            ListNode* t=st.top();
            st.pop();
              t->next=curr;
              temp->next=t;
            temp=t->next;
        }
        temp->next=nullptr;
        
    }
};
