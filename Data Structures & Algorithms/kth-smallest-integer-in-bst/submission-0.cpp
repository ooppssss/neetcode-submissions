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

    int kthSmallest(TreeNode* root, int k) {
        stack<TreeNode*> stk;
        vector<int> preTraversal;

        TreeNode* curr = root;

        while (curr != nullptr || stk.size() > 0){
            while(curr != nullptr){
                stk.push(curr);
                curr = curr->left;
            }

            curr = stk.top();
            preTraversal.push_back(curr->val);
            stk.pop();
            curr = curr->right;
        }

        return preTraversal[k-1];
    }
};
