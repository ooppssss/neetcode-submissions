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

    int goodNodesMax(TreeNode* root, int maxSofar){
        if(root == nullptr){
            return 0;
        }

        int good = root->val >= maxSofar ? 1 : 0;
        maxSofar = max(maxSofar, root->val);

        return good + goodNodesMax(root->left, maxSofar) + goodNodesMax(root->right, maxSofar);
    }

    int goodNodes(TreeNode* root) {
        return goodNodesMax(root, root->val);
    }
};
