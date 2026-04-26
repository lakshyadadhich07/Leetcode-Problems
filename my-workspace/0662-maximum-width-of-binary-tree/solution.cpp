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
    int widthOfBinaryTree(TreeNode* root) {
         if(!root) return 0;
        queue<pair<TreeNode*,unsigned long long int>>q;
        q.push({root,0});
        int width=0;
        while(!q.empty())
        {
            int sz=q.size();
            unsigned  long long int min=q.front().second;
            unsigned long long int f,l;
            for(int i=0;i<sz;i++)
            {
               unsigned long long int id=q.front().second-min;
               TreeNode* node=q.front().first;
               q.pop();
              if(i==0) f=id;
              if(i==sz-1) l=id;
                if(node->left) q.push({node->left,2*id+1});
                if(node->right)  q.push({node->right,2*id+2});
            }
           width=max(width,(int)(l-f+1));
            
        }

        return width;

    }
};
