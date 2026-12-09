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
        vector<vector<int>> ans;
        if(root == NULL) {
            return ans;
        }

        queue<TreeNode*> q;
  
        q.push(root);

        while(!q.empty()) {

            int size = q.size();

            vector<int> level;

            // Process all nodes of current level
            for(int i = 0; i < size; i++) {

                TreeNode* node = q.front();
                q.pop();

                // Store current node value
                level.push_back(node->val);

                // Push left child
                if(node->left != NULL) {
                    q.push(node->left);
                }

                // Push right child
                if(node->right != NULL) {
                    q.push(node->right);
                }
            }

            // Store current level in answer
            ans.push_back(level);
        }
        return ans;
    }
};
