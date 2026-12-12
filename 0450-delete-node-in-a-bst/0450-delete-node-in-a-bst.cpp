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
    TreeNode* deleteNode(TreeNode* root, int key) {
        // base case
        if (!root) return NULL;
        // searching the node, if it exists
        if (key < root->val) {
            root->left = deleteNode(root->left, key);
            return root;
        }
        else if (key > root->val) {
            root->right = deleteNode(root->right, key);
            return root;
        }
        // key == root->val
        else {
            // case 1: leaf node
            if (!root->left && !root->right) {
                delete root;
                return NULL;
            }
            // case 2: only 1 child exists
            // left child exists
            else if (!root->right) {
                TreeNode *temp = root->left;
                delete root;
                return temp;
            }
            // right child exists
            else if (!root->left) {
                TreeNode *temp = root->right;
                delete root;
                return temp;
            }
            // case 3: 2 children exist
            else {
                // finding the inorder predeccessor 'child', greatest ele in left subtree
                TreeNode *parent = root;
                TreeNode *child = root->left;
                while(child->right) {
                    parent = child;
                    child = child->right;
                }

                // checking if this isnt the edge this
                if (root != parent) {
                    parent->right = child->left; // so that nothing gets lost from child's left subtree
                    child->left = root->left; // replacing root with child
                    child->right = root->right; // replacing root with child
                    delete root; 
                    return child;
                }

                // edge case
                else {
                    child->right = root->right;
                    delete root;
                    return child;
                }
            }
        }
    }
};