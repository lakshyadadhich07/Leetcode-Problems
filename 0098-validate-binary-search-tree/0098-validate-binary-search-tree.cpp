/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    bool isValidBST(TreeNode* root) {
        TreeNode* curr=root;
        TreeNode* prevNode=nullptr;
        bool ans=true;
        while(curr)
        {
            if(curr->left==NULL)
            {
                if (prevNode && prevNode->val>=curr->val) {
                  ans=false;
                }
                prevNode=curr;
                curr=curr->right;
            }
            else{
                TreeNode* prev=curr->left;
                while(prev->right && prev->right!=curr)
                {
                    prev=prev->right;
                }
                if(!prev->right)
                {
                    prev->right=curr;
                    curr=curr->left;
                }
                else{
                    prev->right=NULL;
                    if (prevNode && prevNode->val >= curr->val) {
                        ans=false;
                    }
                    prevNode=curr;
                    curr=curr->right;
                }

            }
        }
        return ans;
    }
};