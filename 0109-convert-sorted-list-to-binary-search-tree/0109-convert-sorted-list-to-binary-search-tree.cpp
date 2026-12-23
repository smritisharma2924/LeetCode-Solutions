/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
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
    TreeNode* insert(TreeNode* root, int val) {
        if (!root) return new TreeNode(val);
        if (val < root->val) insert(root->left, val);
        else insert(root->right, val);
        return root;
    }
    void vectorToBST(TreeNode *&root, vector<int> &nums, int start, int end) {
        if (start > end) return;
        int mid = start + (end-start)/2;
        root = insert(root, nums[mid]);
        vectorToBST(root->left, nums, start, mid-1);
        vectorToBST(root->right, nums, mid+1, end);
    }
    TreeNode* sortedListToBST(ListNode* head) {
        vector<int> nums;
        ListNode *temp = head;
        while (temp) {
            nums.push_back(temp->val);
            temp = temp->next;    
        }
        TreeNode *root = NULL;
        vectorToBST(root, nums, 0, nums.size()-1);
        return root;
    }
};