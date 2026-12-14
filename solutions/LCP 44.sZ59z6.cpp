/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
    unordered_set<int> st;
    void dfs(TreeNode* root, unordered_set<int>& st) {
        if (root == nullptr) {
            return;
        } 
        
        dfs(root->left, st);
        dfs(root->right, st);

        if (!st.contains(root->val)) {
            st.insert(root->val);
        }

    }
public:
    int numColor(TreeNode* root) {
        dfs(root, st);
        return st.size();
    }
};
