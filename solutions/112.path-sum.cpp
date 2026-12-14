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
    void dfs(TreeNode* root, int sum, int& targetSum, bool& ans) {
        if (root == nullptr) {
            // ans = false;
            return;
        }

        sum += root->val;

        // if (sum > targetSum) {
        //     return;
        // }

        dfs(root->left, sum, targetSum, ans);
        dfs(root->right, sum, targetSum, ans);

        if (root->left == nullptr && root->right == nullptr) {
            if (sum == targetSum) {
                ans = true;
            }
        }
    }
public:
    bool hasPathSum(TreeNode* root, int targetSum) {
        bool ans = false;
        dfs(root, 0, targetSum, ans);
        return ans;
    }
};
