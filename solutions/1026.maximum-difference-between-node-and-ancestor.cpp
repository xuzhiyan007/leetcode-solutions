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
    int maxAncestorDiff(TreeNode* root, int mx = INT_MIN, int mi = INT_MAX) {
        if (root == nullptr) {
            return 0;
        }

        if (root->val > mx) mx = root->val;
        if (root->val < mi) mi = root->val;
        int d = mx - mi;

        int left = maxAncestorDiff(root->left, mx, mi);
        int right = maxAncestorDiff(root->right, mx, mi);
        return max({left, right, d});
    }
};
