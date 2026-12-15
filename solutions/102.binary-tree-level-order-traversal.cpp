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
        if (root == nullptr) {
            return {};
        }

        vector<vector<int>> ans;
        vector<TreeNode*> cur = {root};

        while (cur.size()) {
            vector<TreeNode*> nxt;
            vector<int> vals;
            for (auto node: cur) {
                vals.push_back(node->val);
                if (node->left != nullptr) {
                    nxt.push_back(node->left);
                }
                if (node->right != nullptr) {
                    nxt.push_back(node->right);
                }
            }
            cur = nxt;
            ans.push_back(vals);
        }
        return ans;
    }
};
