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
    class box{
        public:
        bool bst;
        int sum;
        int min;
        int max;
        box(int data) {
            bst=1;
            sum=data;
            min=data;
            max=data;
        }
    };
    box* find(TreeNode* root, int &totalSum) {
        if (!root->left && !root->right) {
            totalSum = max(totalSum, root->val);
            return new box(root->val);
        }
        else if (!root->left && root->right) {
            box *head = find(root->right, totalSum);
            if(head->bst && head->min > root->val) {
                head->sum += root->val;
                head->min = root->val;
                totalSum = max(totalSum, head->sum);
                return head;
            }
            else {
                head->bst = 0;
                return head;
            }
        }
        else if (root->left && !root->right) {
            box *head = find(root->left, totalSum);
            if (head->bst && head->max < root->val) {
                head->sum += root->val;
                head->max = root->val;
                totalSum = max(totalSum, head->sum);
                return head;
            }
            else {
                head->bst = 0;
                return head;
            }
        }
        else {
            box *lefthead = find(root->left, totalSum);
            box *righthead = find(root->right, totalSum);
            if (lefthead->bst && righthead->bst && lefthead->max < root->val && righthead->min > root->val) {
                box *head = new box(root->val);
                head->sum += lefthead->sum;
                head->sum += righthead->sum;
                head->min = lefthead->min;
                head->max = righthead->max;
                totalSum = max(totalSum, head->sum);
                return head;
            }
            else {
                lefthead->bst = 0;
                return lefthead;
            }
        }
    }
    int maxSumBST(TreeNode* root) {
        int totalSum=0;
        find(root, totalSum);
        return totalSum;
    }
};