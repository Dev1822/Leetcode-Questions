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
    int findMin(TreeNode* root, int level = 0, int min = INT_MAX) {
        if(root == nullptr) {
            return min;
        }
        level++;
        if(root->left == nullptr && root->right == nullptr) {
            if(level < min) {
                min = level;
            }
            return min;
        }
        int leftMin = findMin(root->left, level, min);
        if(leftMin < min) {
            min = leftMin;
        }
        int rightMin = findMin(root->right, level, min);
        if(rightMin < min) {
            min = rightMin;
        }
        return min;
    }

    int minDepth(TreeNode* root) {
        if(root == nullptr) return 0;
        return findMin(root);
    }
};