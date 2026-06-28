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

    vector<vector<int>> levelOrder(TreeNode* root) {
        if(root == nullptr){
            return {};
        }
        queue<TreeNode*> q;
        q.push(root);

        vector<vector<int>> traversal;
        while(!q.empty()){
            int size = q.size();
            vector<int> ans;
            for(int i=0; i<size; i++){
                TreeNode* temp = q.front();
                q.pop();
                if( temp->left) q.push(temp->left);
                if( temp->right) q.push(temp->right);
                ans.push_back(temp->val);
            }
            traversal.push_back(ans);
        }
        return traversal;
    }

    vector<int> rightSideView(TreeNode* root) {
        vector<vector<int>> bfsTraversal = levelOrder(root);

        vector<int> ans;
        for(vector<int> vec : bfsTraversal){
            ans.push_back(vec[vec.size()-1]);
        }

        return ans;
    }
};
