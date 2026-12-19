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
    int maxLevelSum(TreeNode* root) {
        if (root == nullptr) {
            return 0;
        }

        int layer = 0;
        int max_sum = -INT_MAX;
        int max_layer;
        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            layer++;
            int sum = 0;
            for (int n = q.size(); n--; ) {
                auto node = q.front();
                q.pop();
                sum += node->val;
                if (node->left != nullptr) q.push(node->left);
                if (node->right != nullptr) q.push(node->right);
            }
            if (sum > max_sum) {
                max_sum = sum;
                max_layer = layer;
            }
        }
        return max_layer;
    }
};
