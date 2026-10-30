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
    int amountOfTime(TreeNode* root, int start) {
        if (!root || !start) {
            return 0;
        }
        int cnt=0;
        unordered_map<TreeNode*, TreeNode*> parent;
        queue<TreeNode*> buildQueue;
        buildQueue.push(root);
        TreeNode* target=NULL;
        while (!buildQueue.empty()) {
            TreeNode* node = buildQueue.front();
            buildQueue.pop();
            if(node->val==start) target=node;
            if (node->left != nullptr) {
                parent[node->left] = node;
                buildQueue.push(node->left);
            }
            if (node->right != nullptr) {
                parent[node->right] = node;
                buildQueue.push(node->right);
            }
        }
 
        queue<TreeNode*> searchQueue;
        unordered_set<TreeNode*> visited;
        searchQueue.push(target);
        visited.insert(target);
 
        int distance = 0;
        while (!searchQueue.empty()) {
            int levelSize=(searchQueue.size());
            cnt=max(cnt,distance);
            for (int i = 0; i < levelSize; ++i) {
                TreeNode* node = searchQueue.front();
                searchQueue.pop();
 
                if (node->left != nullptr && visited.insert(node->left).second) {
                    searchQueue.push(node->left);
                }
                if (node->right != nullptr && visited.insert(node->right).second) {
                    searchQueue.push(node->right);
                }
 
                auto parentIt = parent.find(node);
                if (parentIt != parent.end() && visited.insert(parentIt->second).second) {
                    searchQueue.push(parentIt->second);
                }
            }
            ++distance;
        }
        return cnt;
    }
};
