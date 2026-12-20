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
    void makeResult(TreeNode* root,vector<int>& result)
    {
        stack<TreeNode*> st;
        if(!root)
        {
            return;
        }
        st.push(root);
        while(!st.empty())
        {
            auto dummy = st.top();
            st.pop();
            result.push_back(dummy->val);
            if(dummy->right!=nullptr)
            {
                st.push(dummy->right);

            }
            if(dummy->left!=nullptr)
            {
                st.push(dummy->left);
            }

        }

    }
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> result;
        makeResult(root,result);
        return result;


    }
};