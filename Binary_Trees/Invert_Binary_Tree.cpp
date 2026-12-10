//https://leetcode.com/problems/invert-binary-tree/

// Time Complexity: O(N)
// Space Complexity: O(N)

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
    void revert(TreeNode*& root){
        if(!root)
            return;
        revert(root->left);
        revert(root->right);
        TreeNode* x = root->left;
        root->left=root->right;
        root->right=x;
    }
    TreeNode* invertTree(TreeNode* root) {
        if(!root)
            return NULL;
        revert(root);
        return root;
    }
};
