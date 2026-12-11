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
    int burn(TreeNode* root, int &timer, int target) {
        // node doesnt exists
        if (!root) return 0;
        // node is the target node
        if (root->val == target) return -1;
        int left = burn(root->left, timer, target);
        int right = burn(root->right, timer, target);
        // burn is coming from left
        if (left < 0) {
            timer = max(timer, abs(left) + right);
            return left-1;
        }
        // burn is coming from right
        else if (right < 0) {
            timer = max(timer, left + abs(right));
            return right-1;
        }
        // burn isnt coming from either sides
        return max(left, right) + 1;
    }
    void find(TreeNode *root, int target, TreeNode * &burnNode) {
        if (!root) return;
        if (root->val == target) {
            burnNode = root;
            return;
        }
        find(root->left, target, burnNode);
        find(root->right, target, burnNode);
    }
    int height(TreeNode *root) {
        if (!root) return 0;
        return 1 + max(height(root->left), height(root->right));
    }
    int amountOfTime(TreeNode* root, int start) {
        int timer = 0;
        burn(root, timer, start);

        // height of target node, considering it as root node
        TreeNode *burnNode = NULL;
        find(root, start, burnNode);

        int hi = height(burnNode)-1;

        return max(hi,timer);
    }
};