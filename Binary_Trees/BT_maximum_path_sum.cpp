//https://leetcode.com/problems/binary-tree-maximum-path-sum/

// works wrong for many cases.. must implement changes
// currently i am trying to run thorugh each node.. then for each node i am calling the left substree sum, right subtree sum and adding themm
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
    int func(TreeNode* root, int& maxi){
        if(!root)
            return 0;
        int left = func(root->left, maxi);
        int right = func(root->right, maxi);
        maxi = max(maxi, left+right+root->val);
        return root->val;
    }
    int maxPathSum(TreeNode* root) {
        if(!root)
            return 0;
        int maxi=root->val;
        func(root, maxi);
        return maxi;
    }
};
