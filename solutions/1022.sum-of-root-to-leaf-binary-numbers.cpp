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
    int sumRootToLeaf(TreeNode* root, int num = 0) {
        if (root == nullptr) {
            return 0;
        }

        num = 2*num + root->val;

        if (root->left == nullptr && root->right == nullptr) {
            return num;
        }

        int left = sumRootToLeaf(root->left, num);
        int right = sumRootToLeaf(root->right, num); 

        return left + right;
    }
};
