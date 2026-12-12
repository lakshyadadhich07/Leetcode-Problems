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
    long long maxi=LLONG_MAX,maxi1=LLONG_MAX;
    int findSecondMinimumValue(TreeNode* root) {
        if(!root) return -1;
        if(maxi>root->val)
        {
            maxi1=maxi;
            maxi=root->val;
        }
        else if(maxi1>root->val && root->val>maxi)
        {
            maxi1=root->val;
        }
        findSecondMinimumValue(root->left);
        findSecondMinimumValue(root->right);
        return (maxi1==LLONG_MAX)?-1:maxi1;
    }
};