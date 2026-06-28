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
    int depth(TreeNode* root){
        if(root == nullptr){
            return 0;
        }

        int ldepth = depth(root->left);
        int rdepth = depth(root->right);

        return 1 + max(rdepth, ldepth);
    }

    bool isBalanced(TreeNode* root) {
        if(root == nullptr){
            return true;
        }
            
        int rdepth = depth(root->right);
        int ldepth = depth(root->left);

        if(abs(rdepth - ldepth) >= 2){
            return false;
        }

        return isBalanced(root->right) && isBalanced(root->left);
    }
};
