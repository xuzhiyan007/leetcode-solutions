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
    int rangeSumBST(TreeNode* root, int low, int high) {
        int sum  = 0;

        auto dfs = [&](this auto&& dfs, TreeNode* node) {
            if (node == nullptr) {
                return;
            }

            dfs(node->left);
            if (node->val >= low && node->val <= high) {
                sum += node->val;
            }
            dfs(node->right);
        };
        dfs(root);
        return sum;
    }
};
