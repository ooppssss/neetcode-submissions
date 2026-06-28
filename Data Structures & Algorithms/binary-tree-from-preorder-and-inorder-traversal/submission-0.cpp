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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        if (preorder.empty() || inorder.empty()) {
            return nullptr;
        }
        
        TreeNode* newRoot = new TreeNode(preorder[0]);
        
        int i = 0;
        while (inorder[i] != preorder[0]) {
            i++;
        }

        vector<int> newInLeft(inorder.begin(), inorder.begin() + i);
        vector<int> newInRight(inorder.begin() + i + 1, inorder.end());

        vector<int> newPreLeft(preorder.begin() + 1, preorder.begin() + 1 + newInLeft.size());
        vector<int> newPreRight(preorder.begin() + 1 + newInLeft.size(), preorder.end());

        newRoot->left = buildTree(newPreLeft, newInLeft);
        newRoot->right = buildTree(newPreRight, newInRight);

        return newRoot;
    }
};
