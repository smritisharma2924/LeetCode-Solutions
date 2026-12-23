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
    void getInorder(TreeNode* root, vector<int> &nums) {
        if (!root) return;
        getInorder(root->left, nums);
        nums.push_back(root->val);
        getInorder(root->right, nums);
        return;
    }
    void fillSorted(TreeNode* &root, vector<int> &nums, int &idx) {
        if (!root) return;
        fillSorted(root->left, nums, idx);
        root->val = nums[idx++];
        fillSorted(root->right, nums, idx);
        return;
    }
    void recoverTree(TreeNode* root) {
        vector<int> nums;
        getInorder(root, nums);
        sort(nums.begin(), nums.end());
        int idx=0;
        fillSorted(root, nums, idx);
        return;
    }
};