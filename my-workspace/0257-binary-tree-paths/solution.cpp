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
void solve(vector<string>&v,TreeNode*root,string ans)
  {
      if(root==nullptr) return;
        ans+=to_string(root->val);
      if(root->left==nullptr && root->right==nullptr)
      {
          v.push_back(ans);
          return;
      }
      ans+="->";
          solve(v,root->left,ans);
        solve(v,root->right,ans);
      
  }
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string>v;
        string ans="";
       solve(v,root,ans);
        return v;
    }
};
