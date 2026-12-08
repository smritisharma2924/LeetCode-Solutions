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
    TreeNode* build(vector<int> pre, vector<int> in, int start, int end, int &preIndex) {
        // base case
        if (start > end) return nullptr;

        // create root
        TreeNode *temp = new TreeNode(pre[preIndex]);
        preIndex++;

        // find root in inorder
        int pos;
        for (int i=start ; i <= end ; i++) {
            if (in[i] == temp->val) {
                pos = i;
                break;
            }
        }

        // build left subtree
        temp->left = build(pre, in, start, pos-1, preIndex);

        // build right subtree
        temp->right = build(pre, in, pos+1, end, preIndex);

        return temp;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int n = preorder.size();
        int idx = 0;
        TreeNode *root = build(preorder, inorder, 0, n-1, idx);
        return root;
    }
};