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
    vector<int> ans1;
    vector<int> ans2;
    vector<int> dfs1(TreeNode* root) {
        // vector<int> ans;
        if (root == nullptr) {
            return ans1;
        }

        dfs1(root->left);
        dfs1(root->right);

        if (root->left == nullptr && root->right == nullptr) {
            ans1.push_back(root->val);
        }

        return ans1;
    }

    vector<int> dfs2(TreeNode* root) {
        // vector<int> ans;
        if (root == nullptr) {
            return ans2;
        }

        dfs2(root->left);
        dfs2(root->right);

        if (root->left == nullptr && root->right == nullptr) {
            ans2.push_back(root->val);
        }

        return ans2;
    }

public:
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        vector<int> ans1 = dfs1(root1);
        vector<int> ans2 = dfs2(root2);
        if (ans1 == ans2) {
            return true;
        } else {
            return false;
        }
    }
};
