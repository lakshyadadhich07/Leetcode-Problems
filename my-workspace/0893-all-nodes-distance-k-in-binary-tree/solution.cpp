/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        vector<int> answer;
        if (!root || !target|| k < 0) {
            return answer;
        }
        unordered_map<TreeNode*, TreeNode*> parent;
        queue<TreeNode*> buildQueue;
        buildQueue.push(root);
 
        while (!buildQueue.empty()) {
            TreeNode* node = buildQueue.front();
            buildQueue.pop();
 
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
        while (!searchQueue.empty() && distance < k) {
            int levelSize = static_cast<int>(searchQueue.size());
 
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
        while (!searchQueue.empty()) {
            answer.push_back(searchQueue.front()->val);
            searchQueue.pop();
        }
        return answer;
    }
};
