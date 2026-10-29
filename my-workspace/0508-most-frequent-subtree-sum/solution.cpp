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
    unordered_map<int,int>mpp;
    int solve(TreeNode *root)
    {
        if(!root) return 0;
        if(!root->left && !root->right)
        {
            mpp[root->val]++;
            return root->val;
        }
        int sum=root->val;
        int v1=solve(root->left);
        int v2=solve(root->right);
        mpp[sum+v1+v2]++;
        return sum+v1+v2;
    }
    vector<int> findFrequentTreeSum(TreeNode* root) {
        vector<int>ans;
        if(!root) return ans;
        if(!root->left && !root->right) return {root->val};
        solve(root);
        int maxi=0;
        for(auto &it:mpp)
        {
            maxi=max(maxi,it.second);
        }
        for(auto &it:mpp)
        {
            if(it.second==maxi)
            {
                ans.push_back(it.first);
            }
        }
        return ans;
    }
};
