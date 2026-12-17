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
    TreeNode* bst(vector<int>&preorder, int start, int end) {
        if (start > end) return NULL;
        TreeNode *temp = new TreeNode(preorder[start]);
        int maxi = preorder[start], i;
        for (i=start+1 ; i < preorder.size() ; i++) {
            if (preorder[i] > maxi) {
                break;
            }
        }
        temp->left = bst(preorder, start+1, i-1);
        temp->right = bst(preorder, i, end);
        return temp;
    }
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        TreeNode* root = bst(preorder, 0, preorder.size()-1);
        return root;
    }
};