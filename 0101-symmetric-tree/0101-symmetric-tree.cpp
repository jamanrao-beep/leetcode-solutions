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

    bool isSymmetricHelp(TreeNode* a,TreeNode* b)
    {
        if(a==nullptr&&b==nullptr)
        {
            return true;
        }
        else if(a==nullptr || b==nullptr)
        {
            return false;
        }

        if(a->val ==b->val)
        {
            return isSymmetricHelp(a->left,b->right)&&isSymmetricHelp(a->right,b->left);
        }

        else
        {
            return false;
        }

    }

    bool isSymmetric(TreeNode* root) {
   
    return root==NULL || isSymmetricHelp(root->left,root->right);

    }
};