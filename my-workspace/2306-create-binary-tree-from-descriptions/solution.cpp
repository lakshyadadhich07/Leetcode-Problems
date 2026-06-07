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
    TreeNode* createBinaryTree(vector<vector<int>>& d) {
        unordered_map<int,TreeNode*>m;
        unordered_map<int,int>root;
        for(int i=0;i<d.size();i++)
        {
            if(m[d[i][0]]==0)
            {
                TreeNode* temp=new TreeNode(d[i][0]);
                m[d[i][0]]=temp;
            }
            if(m[d[i][1]]==0)
            {
                TreeNode *t=new TreeNode(d[i][1]);
                m[d[i][1]]=t;
            }
            if(d[i][2]==1)
            {
                m[d[i][0]]->left=m[d[i][1]];
            }
            else{
                m[d[i][0]]->right=m[d[i][1]];
            }
            if(root[d[i][0]]!=-1) root[d[i][0]]=1;
            root[d[i][1]]=-1;
        }
        int ans=0;
        for(auto it:root)
        {
            if(it.second==1)
            {
                ans=it.first;
                break;
            }
        }
        return m[ans];
    }
};
