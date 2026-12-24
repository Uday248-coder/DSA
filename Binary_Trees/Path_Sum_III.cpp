//https://leetcode.com/problems/path-sum-iii/


// Time Complexity: O(N^2)
// Space Complexity: O(H)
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
    int count(TreeNode* root, long long targetSum, long long sum){
        if(!root)
            return 0;
        sum+=root->val;
        long long matches=0;
        if(sum == targetSum){
            matches++;
        }
        matches = matches + count(root->left, targetSum, sum) + count(root->right, targetSum, sum);
        return matches;
    }
    int pathSum(TreeNode* root, int targetSum) {
        if(!root)
            return 0;
        return count(root, targetSum, 0) + pathSum(root->left, targetSum) + pathSum(root->right, targetSum);
    }
};
