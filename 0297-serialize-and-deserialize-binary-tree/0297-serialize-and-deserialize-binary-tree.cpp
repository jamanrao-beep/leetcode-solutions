/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        string s = "";
        queue<TreeNode*> q;
        if (!root) {
            return s;
        }
        q.push(root);
        while (!q.empty()) {
            TreeNode* t = q.front();
            q.pop();
            if (t == nullptr) {
                s += "#,";
            } else {
                s += to_string(t->val);
                s += ",";
            }
            if (t != nullptr) {
                q.push(t->left);
                q.push(t->right);
            }
        }

        return s;
    }

    // Decodes your encoded data to tree.
        TreeNode* deserialize(string data) {
        if (data.empty()) {
            return nullptr;
        }

        int commas = count(data.begin(), data.end(), ',');
        queue<TreeNode*> q;
        auto ch = data.begin();
        for (int i = 0; i < commas; i++) {
            TreeNode* current;
            string s = "";
            while (ch != data.end() && *ch != ',') {
                s += *ch;
                ch++;
            }
            if (ch != data.end()) {
                ch++;
            }

            if (s == "#") {
                current = nullptr;
            } else {
                int nd = stoi(s);
                current = new TreeNode(nd);
            }
            q.push(current);
        }

        if (q.empty() || !q.front()) {
            return nullptr;
        }

        TreeNode* root = q.front();
        q.pop();

        queue<TreeNode*> lvl;
        lvl.push(root);

        while (!lvl.empty() && !q.empty()) {
            TreeNode* curr = lvl.front();
            lvl.pop();

            TreeNode* l = q.front();
            q.pop();
            curr->left = l;
            if (l) {
                lvl.push(l);
            }

            if (!q.empty()) {
                TreeNode* r = q.front();
                q.pop();
                curr->right = r;
                if (r) {
                    lvl.push(r);
                }
            }
        }

        return root;
    }

};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));