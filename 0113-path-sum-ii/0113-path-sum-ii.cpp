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
    vector<vector<int>>ans;
    void backtrack(TreeNode*root,int targetSum,auto &path)
    {
        if (!root->left && !root->right){
            if (targetSum == 0) ans.push_back(path);
            return;
        }
        if(root->left){
        path.push_back(root->left->val);
        backtrack(root->left,targetSum-root->left->val,path);
        path.pop_back();
        }
        if(root->right){
        path.push_back(root->right->val);
        backtrack(root->right,targetSum-root->right->val,path);
        path.pop_back();
        }
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<int>path;
        if(!root) return ans;
        path.push_back(root->val);
        backtrack(root,targetSum-root->val,path);
        return ans;
    }
};