class Solution {
public:
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
        if (root == nullptr) {
            return {};
        }

        deque<vector<int>> ans;
        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            int n = static_cast<int>(q.size());
            vector<int> curr;
            curr.reserve(n);

            for (int i = 0; i < n; i++) {
                TreeNode* dummy = q.front();
                q.pop();

                curr.push_back(dummy->val);

                if (dummy->left != nullptr) {
                    q.push(dummy->left);
                }
                if (dummy->right != nullptr) {
                    q.push(dummy->right);
                }
            }

            ans.push_front(move(curr));
        }

        return vector<vector<int>>(ans.begin(), ans.end());
    }
};
