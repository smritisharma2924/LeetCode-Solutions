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
    // inorder: left->node->right
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> ans;

        while (root) {
            // left doesnt exists
            if (!root->left) {
                ans.push_back(root->val);
                root = root->right;
            }
            // left exists
            else {
                TreeNode *curr = root->left;
                while (curr->right && curr->right != root) curr = curr->right;

                // left part traversed
                if (curr->right == root) {
                    // remove link,
                    curr->right = NULL;
                    // write node's value,
                   ans.push_back(root->val);
                    // go to right
                    root = root->right;
                }
                // left part isnt traversed
                else {
                    // create link
                    curr->right = root;
                    // go to left 
                    root = root->left;
                }
            }
        }
        return ans;
    }
};