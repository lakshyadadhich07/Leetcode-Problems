class Solution {
public:
    int ans = 0;

    void maxZigZag(TreeNode* root, int dir, int len=0) {
        if (!root) return; 
        ans = max(ans, len);
        if (dir == 1) {
            maxZigZag(root->right, dir ^ 1, len + 1);
            maxZigZag(root->left, dir, 1);      
        } else {
            maxZigZag(root->left, dir ^ 1, len + 1);
            maxZigZag(root->right, dir, 1); 
        }
    }
    int longestZigZag(TreeNode* root) {
        maxZigZag(root, 0);
        maxZigZag(root, 1);
        return ans;
    }
};