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
    void dfs(TreeNode* root, long long depth, long long& ans) {
        if (root == nullptr) {
            return;
        }

        depth++;
        dfs(root->left, depth, ans);
        dfs(root->right, depth, ans);

        if (root->left == nullptr && root->right == nullptr) {
            ans = min(ans, depth);
        }
    }
public:
    int minDepth(TreeNode* root) {
        long long ans = LLONG_MAX;
        dfs(root, 0, ans);
        return ans == LLONG_MAX ? 0 : ans;
    }
};
