// https://leetcode.com/problems/path-sum/
// it gave a 9.71% on leetcode, might have to optimised.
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
    bool func(TreeNode* root, int sum, int target){
        if(!root)
            return false;
        if(!root->left && !root->right)
        {
            if(root->val + sum == target)
                return true;
            else
                return false;
        }
        sum+=root->val;
        return func(root->left, sum, target) || func(root->right, sum, target);
    }
    bool hasPathSum(TreeNode* root, int targetSum) {
        return func(root,0,targetSum);
    }
};
