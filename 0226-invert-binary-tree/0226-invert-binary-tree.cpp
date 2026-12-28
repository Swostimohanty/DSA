
class Solution {
public:
    void SwapNodes(TreeNode* root){
       if (root == NULL) return;
        TreeNode* temp = root->left;
        root->left = root->right;
        root->right = temp;
        SwapNodes(root->left);
        SwapNodes(root->right);
    }
    TreeNode* invertTree(TreeNode* root) {
        SwapNodes(root);
        return root;
    }
};