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
    int maxDepth(TreeNode* root) {
        if(!root)
        {
            return 0;
        }
        int depth;
        if(root->left==nullptr&&root->right==nullptr)
        {
            return 1;
        }
        else if(root->left!=nullptr&&root->right==nullptr)
        {
            depth=1+maxDepth(root->left);
        }
        else if(root->right!=nullptr&&root->left==nullptr)
        {
            depth=1+maxDepth(root->right);

        }
        else
        {
            depth=1+max(maxDepth(root->left),maxDepth(root->right));
        }

        return depth;
        
    }
};