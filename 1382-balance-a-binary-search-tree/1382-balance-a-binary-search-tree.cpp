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
    int getHeight(TreeNode* root) {
        if (!root) return 0;
        return 1 + max(getHeight(root->left), getHeight(root->right));
    }
    int getBalance(TreeNode* root) {
        return getHeight(root->left) - getHeight(root->right);
    }
    TreeNode* leftRotation(TreeNode *root) {
        TreeNode *child = root->right;
        TreeNode *childleft = child->left;

        child->left = root;
        root->right = childleft;

        return child;
    }
    TreeNode* rightRotation(TreeNode *root) {
        TreeNode *child = root->left;
        TreeNode *childright = child->right;

        child->right = root;
        root->left = childright;

        return child;
    }
    TreeNode* balanceBST(TreeNode* root) {
        if (!root) return NULL;
        // balance both subtrees first
        root->left = balanceBST(root->left);
        root->right = balanceBST(root->right);

        int balance = getBalance(root);

        // already balanced
        if (balance == 0 || balance == 1 || balance == -1) return root;

        // left left
        if (balance > 1 && getBalance(root->left) >= 0) return balanceBST(rightRotation(root));

        // right right
        else if (balance < -1 && getBalance(root->right) <= 0) return balanceBST(leftRotation(root));

        // left right
        else if (balance > 1 && getBalance(root->left) < 0) {
            root->left = leftRotation(root->left);
            return balanceBST(rightRotation(root));
        }

        // right left
        else if (balance < -1 && getBalance(root->right) > 0) {
            root->right = rightRotation(root->right);
            return balanceBST(leftRotation(root));
        }

        // balanced
        else return root;
    }
};