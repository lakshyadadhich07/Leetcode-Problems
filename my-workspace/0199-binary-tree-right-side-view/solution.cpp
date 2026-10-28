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
    void recursion(TreeNode* root,int level,auto &mp)
    {
        if(root==NULL) return;
        if(!mp.count(level)) mp[level]=root->val;
        recursion(root->right,level+1,mp);
        recursion(root->left,level+1,mp);
    }
    vector<int> rightSideView(TreeNode* root) {
        unordered_map<int,int>mp;
        recursion(root,0,mp);
        vector<int>ans;
        for(int i=0;;i++)
        {
            if(mp.count(i)) ans.push_back(mp[i]);
            else break;
        }
        return ans;
    }
};
