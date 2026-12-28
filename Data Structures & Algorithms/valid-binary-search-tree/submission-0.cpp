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
    bool isValidBST(TreeNode* root) {
        return validateBST(root, INT_MIN, INT_MAX);
    }

    bool validateBST(TreeNode* root, int low, int high){
        if (!root) return true;

        if (!(low < root->val && root->val < high)){
            return false;
        }

        return validateBST(root->left, low, root->val) && validateBST(root->right, root->val, high);
    }
};
