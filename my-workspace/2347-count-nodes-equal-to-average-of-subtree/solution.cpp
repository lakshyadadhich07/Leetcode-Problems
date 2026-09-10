/**
 * Definition for a binary tree root.
 * struct Treeroot {
 *     int val;
 *     Treeroot *left;
 *     Treeroot *right;
 *     Treeroot() : val(0), left(nullptr), right(nullptr) {}
 *     Treeroot(int x) : val(x), left(nullptr), right(nullptr) {}
 *     Treeroot(int x, Treeroot *left, Treeroot *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
     int ans=0;
     pair<int,int>dfs(TreeNode* root)
     {
        if(!root) return {0,0};
        auto [l1,l2]=dfs(root->left);
        auto [r1,r2]=dfs(root->right);
        int sum=l1+r1+root->val;
        int cnt=l2+r2+1;
        if(sum/cnt == root->val) ans++;
        return {sum,cnt};
     }
    int averageOfSubtree(TreeNode* root) {
        dfs(root);
        return ans;
    }
};
