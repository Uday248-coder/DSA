//https://leetcode.com/problems/path-sum-ii/

// TC : O(N)
// SC: O(N)
// DFS approach.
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
    void func(TreeNode* root, int targetSum, int sum,vector<int>& path, vector<vector<int>>& ans){
        if(!root)
            return;
        if(!root->left && !root->right){
            if(sum+root->val == targetSum){
                path.push_back(root->val);
                ans.push_back(path);
                path.pop_back();
            }
            return;
        }
        sum+=root->val;
        path.push_back(root->val);
        func(root->left, targetSum, sum, path, ans);
        func(root->right, targetSum, sum, path, ans);
        path.pop_back();
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>> ans;
        vector<int> path;
        func(root, targetSum, 0, path, ans);
        return ans;
    }
};
