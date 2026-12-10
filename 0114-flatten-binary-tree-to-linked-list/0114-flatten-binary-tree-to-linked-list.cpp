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
    void flatten(TreeNode* root) {
        while (root) {
            // left part doesnt exist
            if (!root->left) root = root->right;
            else {
                TreeNode *curr = root->left;
                while (curr->right) curr = curr->right;
                curr->right = root->right; // make link from curr to right subtree
                root->right = root->left; // remove link from root to right subtree
                root->left = NULL; // make all left NULL
                root = root->right; // make root towards "left" which is now right.
            }
        }
    }
};