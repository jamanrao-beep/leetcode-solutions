class Solution {
public:
    vector<int> preorderTraversal(TreeNode* root) {
         vector<int> trav;
        makeVector(root,trav);
        return trav;
    }
    void makeVector (TreeNode* root, vector<int>& trav){
        if(root!=NULL){
            trav.push_back(root->val);
            makeVector(root->left,trav);
            makeVector(root->right,trav);
        }
    }
};