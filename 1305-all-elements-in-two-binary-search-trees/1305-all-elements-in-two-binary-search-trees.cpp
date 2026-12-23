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
    void BSTtoarray(vector<int> &nums, TreeNode* root) {
        if (!root) return;
        nums.push_back(root->val);
        BSTtoarray(nums, root->left);
        BSTtoarray(nums, root->right);
        return;
    }
    vector<int> getAllElements(TreeNode* root1, TreeNode* root2) {
        vector<int> nums;
        BSTtoarray(nums, root1);
        BSTtoarray(nums, root2);
        sort(nums.begin(), nums.end());
        return nums;
    }
};