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
    TreeNode* build(auto &preorder,int pS,int pE,auto &inorder,int iS,int iE,auto &mpp)
    {
        if(pS>pE || iS>iE) return NULL;
        TreeNode* root=new TreeNode(preorder[pS]);
        int iR=mpp[root->val];
        int left=iR-iS;
        root->left=build(preorder,pS+1,pS+left,inorder,iS,iR-1,mpp);
        root->right=build(preorder,pS+left+1,pE,inorder,iR+1,iE,mpp);
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int,int>mpp;
        for(int  i=0;i<inorder.size();i++) mpp[inorder[i]]=i;
        TreeNode *root=build(preorder,0,preorder.size()-1,inorder,0,inorder.size()-1,mpp);
        return root;
    }
};