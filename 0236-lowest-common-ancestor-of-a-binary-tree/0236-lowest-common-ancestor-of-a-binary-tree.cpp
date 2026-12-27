class Solution {
public:
    pair<TreeNode*, int> help(TreeNode* root, TreeNode* p, TreeNode* q) {
        if (root == nullptr) {
            return {nullptr, 0};
        }

        auto leftRes = help(root->left, p, q);
        if (leftRes.second == 2) return leftRes;

        auto rightRes = help(root->right, p, q);
        if (rightRes.second == 2) return rightRes;

        int cnt = leftRes.second + rightRes.second;
        if (root == p || root == q) {
            cnt++;
        }

        if (cnt == 2) {
            return {root, 2};
        }
        return {nullptr, cnt};
    }

    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        return help(root, p, q).first;
    }
};
