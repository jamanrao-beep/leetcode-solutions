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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int, int> inorderMap;
        inorderMap.reserve(inorder.size());
        for (int i = 0; i < static_cast<int>(inorder.size()); i++) {
            inorderMap[inorder[i]] = i;
        }

        int preIdx = 0;
        return build(preorder, preIdx, 0, static_cast<int>(inorder.size()) - 1, inorderMap);
    }

private:
    TreeNode* build(
        const vector<int>& preorder,
        int& preIdx,
        int inLeft,
        int inRight,
        const unordered_map<int, int>& inorderMap) {
        if (inLeft > inRight) {
            return nullptr;
        }

        int rootVal = preorder[preIdx++];
        TreeNode* root = new TreeNode(rootVal);
        int mid = inorderMap.at(rootVal);

        root->left = build(preorder, preIdx, inLeft, mid - 1, inorderMap);
        root->right = build(preorder, preIdx, mid + 1, inRight, inorderMap);

        return root;
    }
};
