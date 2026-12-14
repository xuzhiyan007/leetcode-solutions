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
    int min;
    long long ans = LLONG_MAX;
    void dfs(TreeNode* root, long long& ans) {
        if (root == nullptr) {
            return;
        }

        dfs(root->left, ans);
        dfs(root->right, ans);

        if (root->val > min && root->val < ans) {
            ans = root->val;
        }
    }
public:
    int findSecondMinimumValue(TreeNode* root) {
        min = root->val;
        dfs(root, ans);
        if (ans != LLONG_MAX) {
            return ans;
        } else {
            return -1;
        }
    }
};
