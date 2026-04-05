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
    ListNode* modifiedList(vector<int>& nums, ListNode* head) {
        vector<bool>hash(1e5+1);
        for(int i=0;i<nums.size();i++)
        {
            hash[nums[i]]=true;
        }
        ListNode*head1=head;
        while( head1 && hash[head1->val] )
        {
             ListNode*temp=head1;
            head1=head1->next;

        }
        ListNode*temp=head1;
        while(temp && temp->next)
        {
            if(hash[temp->next->val])
            {
                ListNode*t=temp->next;
                temp->next=t->next;
            }
            else{
                temp=temp->next;
            }
        }
        return head1;
    }
};
