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
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        if(head->next->next==NULL) return {-1,-1};
        ListNode* prev=head;
        ListNode* curr=head->next;
        ListNode *ahead=head->next->next;
        int i=-1,j=-1,k=1,mini=INT_MAX,p=-1;
        while(ahead!=nullptr)
        {
            if((curr->val>prev->val && curr->val>ahead->val) || (curr->val<prev->val && curr->val<ahead->val) )
            {
                if(i==-1) i=k;
                if(p!=-1)
                {
                    mini=min(mini,k-p);
                }
                p=k;
                j=k;
                
            }
            curr=curr->next;
            ahead=ahead->next;
            prev=prev->next;
            k++;
        }
        if(mini==INT_MAX) return {-1,-1};
        return {mini,j-i};
    }
};
