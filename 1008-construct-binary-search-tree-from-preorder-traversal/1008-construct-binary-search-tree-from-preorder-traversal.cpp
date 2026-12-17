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
    TreeNode* insert(TreeNode *&root, int data) {
        if (!root) {
            root = new TreeNode(data);
            return root;
        }
        if (data < root->val) root->left = insert(root->left, data);
        else root->right = insert(root->right, data);
        return root;
    }
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        TreeNode *root = NULL;
        for (int i=0 ; i < preorder.size() ; i++) {
            insert(root, preorder[i]);
        }
        return root;
    }
};