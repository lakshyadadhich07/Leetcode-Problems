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
    vector<string>ans;
    void recursion(TreeNode *root,string &s)
    {
        if(!root) return;
        s+=(to_string(root->val));
        if(!root->left && !root->right){
            ans.push_back(s);
            s.pop_back();
            return;
        }
        recursion(root->left,s);
        recursion(root->right,s);
        s.pop_back();
    }
    int sumNumbers(TreeNode* root) {
        string s="";
        recursion(root,s);
        int res=0;
        for(string it:ans)
        {
            res+=stoi(it);
        }
        return res;
    }
};
