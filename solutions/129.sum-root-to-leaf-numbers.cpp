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
    void dfs(TreeNode* root, std::string num, int& ans) {
        if (root == nullptr) {
            return;
        }
        
        num += std::to_string(root->val);

        dfs(root->left, num, ans);
        dfs(root->right, num, ans);

        if (root->left == nullptr && root->right == nullptr) {
            ans += std::stoll(num);
        }
    }
public:
    int sumNumbers(TreeNode* root) {
        int ans = 0;
        dfs(root, "", ans);
        return ans;
    }
};
