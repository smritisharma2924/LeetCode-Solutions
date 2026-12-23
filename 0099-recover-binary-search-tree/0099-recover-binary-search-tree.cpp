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
    void inorder(TreeNode* root, vector<int> &nums) {
        if (!root) return;
        inorder(root->left, nums);
        nums.push_back(root->val);
        inorder(root->right, nums);
        return;
    }
    void fillSorted(TreeNode* &root, vector<int> nums, int &idx) {
        if (!root) return;
        fillSorted(root->left, nums, idx);
        root->val = nums[idx++];
        fillSorted(root->right, nums, idx);
    }
    void recoverTree(TreeNode* root) {
        vector<int> nums;
        inorder(root, nums);
        vector<int> fix;
        for (int i=0 ; i < nums.size()-1 ; i++) {
            if (nums[i+1] < nums[i]) {
                fix.push_back(i);
                fix.push_back(i+1);
            }
        }
        swap(nums[fix.front()], nums[fix.back()]);
        int idx=0;
        fillSorted(root, nums, idx);
        return;
    }
};