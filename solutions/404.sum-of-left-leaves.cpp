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
    int ans = 0;
    void dfs(TreeNode* root, int& ans) {
        if (root == nullptr) {
            return;
        }

        dfs(root->left, ans);
        dfs(root->right, ans);

        if (root->left != nullptr && root->left->left == nullptr && root->left->right == nullptr) {
            ans += root->left->val;
        }
    }
public:
    int sumOfLeftLeaves(TreeNode* root) {
        dfs(root, ans);
        return ans;
    }
};
