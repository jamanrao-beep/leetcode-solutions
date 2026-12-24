class Solution {
public:
    TreeNode* build(vector<int>& postorder, int startPost, int finishPost,int startIn, int finishIn, unordered_map<int, int>& inorderMap) 
        {
        if (startPost > finishPost || startIn > finishIn) 
        {
            return nullptr;
        }

        int rootVal = postorder[finishPost];
        TreeNode* root = new TreeNode(rootVal);

        int inRoot = inorderMap[rootVal];
        int leftSize = inRoot - startIn;

        root->left = build(postorder,
                           startPost, startPost + leftSize - 1,
                           startIn, inRoot - 1,
                           inorderMap);

        root->right = build(postorder,
                            startPost + leftSize, finishPost - 1,
                            inRoot + 1, finishIn,
                            inorderMap);

        return root;
    }

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        unordered_map<int, int> inorderMap;
        for (int i = 0; i < (int)inorder.size(); i++) {
            inorderMap[inorder[i]] = i;
        }

        int n = (int)inorder.size();
        return build(postorder, 0, n - 1, 0, n - 1, inorderMap);
    }
};
