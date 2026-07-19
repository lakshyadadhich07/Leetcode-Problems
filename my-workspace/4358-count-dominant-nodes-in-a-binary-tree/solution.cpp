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
    int c=0;
    int count(TreeNode* root)
    {
        if(!root) return -1;
        int l=count(root->left);
        int r=count(root->right);
        int maxi=max({root->val,l,r});
        if(root->val==maxi) c++;
        return maxi;
    }
    int countDominantNodes(TreeNode* root) {
        count(root);
        return c;
    }
};
