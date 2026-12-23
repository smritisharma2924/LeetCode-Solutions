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
    void inorder(vector<int> &nums, TreeNode *root) {
        if (!root) return;
        inorder(nums, root->left);
        nums.push_back(root->val);
        inorder(nums, root->right);
        return;
    }
    vector<int> getAllElements(TreeNode* root1, TreeNode* root2) {
        vector<int> nums1;
        vector<int> nums2;
        inorder(nums1, root1);
        inorder(nums2, root2);
        int first=0, second=0;
        vector<int> ans;
        while(first < nums1.size() && second < nums2.size()) {
            if (nums1[first] <= nums2[second]) {
                ans.push_back(nums1[first]);
                first++;
            }
            else {
                ans.push_back(nums2[second]);
                second++;
            }
        }
        while(first < nums1.size()) ans.push_back(nums1[first++]);
        while(second < nums2.size()) ans.push_back(nums2[second++]);
        return ans;
    }
};