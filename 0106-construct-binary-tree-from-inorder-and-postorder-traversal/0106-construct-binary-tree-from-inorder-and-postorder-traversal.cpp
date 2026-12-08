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
    TreeNode* build(vector<int> in, vector<int> post, int start, int end, int &postIndex) {
        // base case
        if (start > end) return nullptr;

        // create root
        TreeNode *temp = new TreeNode(post[postIndex]);
        postIndex--;

        // find root in inorder
        int pos;
        for (int i=start ; i <=end ; i++) {
            if (in[i] == temp->val) {
                pos = i;
                break;
            }
        }

        // create right subtree
        temp->right = build(in, post, pos+1, end, postIndex);

        // create left subtree
        temp->left = build(in, post, start, pos-1, postIndex);

        return temp;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int n = inorder.size();
        int postIndex = n-1;
        TreeNode *root = build(inorder, postorder, 0, n-1, postIndex);
        return root;
    }
};