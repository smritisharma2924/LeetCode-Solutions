/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    bool lca(TreeNode *root, TreeNode *node, vector<TreeNode*> &path) {
        if (!root) return false;
        path.push_back(root);
        if (root == node) return true;
        if (lca(root->left, node, path) || lca(root->right, node, path)) return true;
        path.pop_back();
        return false;
    } 
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        vector<TreeNode*> path1;
        vector<TreeNode*> path2;
        lca(root, p, path1);
        lca(root, q, path2);
        int mini = min(path1.size(), path2.size());
        for (int i=0 ; i < mini ; i++) {
            if (path1[i] != path2[i]) return path1[i-1];
        }
        return path1[mini-1];
    }
};