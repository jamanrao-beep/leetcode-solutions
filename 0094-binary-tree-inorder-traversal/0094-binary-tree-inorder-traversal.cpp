class Solution {
public:
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> inorder;
        stack<TreeNode*> pending;
        TreeNode* walker = root;

        while(!pending.empty() || walker!=nullptr)
        {
            while(walker!=nullptr)
            {
                pending.push(walker);
                walker=walker->left;
            }

            auto current = pending.top();
            pending.pop();
            inorder.push_back(current->val);
            walker=current->right;
        }

        return inorder;
    }
};
