//https://leetcode.com/problems/minimum-depth-of-binary-tree/


// might not be optimal but works as brute-force!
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
    void func(TreeNode* root,int curr_level, int& min_depth){
        if(!root)   
            return;
        if(!root->left && !root->right){
            min_depth = min(min_depth, curr_level+1);
        }
        if(root->left)
            func(root->left, curr_level+1, min_depth);
        if(root->right)
            func(root->right, curr_level+1, min_depth);
    }
    int minDepth(TreeNode* root) {
        if(!root)
            return 0;
        int min_depth=INT_MAX;
        func(root,0, min_depth);
        return min_depth;
    }
};
