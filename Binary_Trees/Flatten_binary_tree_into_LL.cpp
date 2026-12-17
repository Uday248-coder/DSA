//https://leetcode.com/problems/flatten-binary-tree-to-linked-list/

// i know i am unable to build the logic for the root readjustment... i am trying to build it as i traverse it in Preorder.. must be failing in the left and right's null checks..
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
    TreeNode* func(TreeNode*& root){
        if(!root)
            return NULL;
        if(!root->left && !root->right)
            return root;
        TreeNode* left = func(root->left);
        TreeNode* right = func(root->right);
        root->left = NULL;
        if(left){
            root->right = left;
            left->right = right;
        }else{
            root->right = right;
        }
        return root;
    }
    void flatten(TreeNode* root) {
        func(root);
    }
};
