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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        bool flag=true;
        vector<vector<int>> result;

        queue<TreeNode*> q;
        if(!root)
        {
            return {};
        }
        
        q.push(root);

        while(!q.empty())
        {
            int n=q.size();
            vector<int> curr(n);
            
            for(int i=0;i<n;i++)
            {
                
                TreeNode* front = q.front();
                if(front->left!=nullptr)
                {
                    q.push(front->left);
                }
                if(front->right!=nullptr)
                {
                    q.push(front->right);
                }

                if(flag)
                {
                    curr[i]=front->val;
                }
                else
                {
                    curr[n-i-1]=front->val;
                }
                
                q.pop();
            }
            
            
                flag=!flag;
            result.push_back(curr);

        }

        return result;
    }
};