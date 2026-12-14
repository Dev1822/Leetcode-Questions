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
    bool checkSymmetric(TreeNode* p,TreeNode* q){
        if(p==nullptr && q==nullptr){
            return true;
        }
        else if(p==nullptr || q==nullptr){
            return false;
        }
        if(p->val!=q->val){
            return false;
        }
        bool left=checkSymmetric(p->left,q->right);
        bool right=checkSymmetric(p->right,q->left);
        return left&&right;
    }
    bool isSymmetric(TreeNode* root) {
        return checkSymmetric(root->left,root->right);
    }
};