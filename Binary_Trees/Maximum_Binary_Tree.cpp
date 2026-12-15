//https://leetcode.com/problems/maximum-binary-tree/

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
    TreeNode* builder(vector<int>& nums, int start, int end){
        if(start>=end)
            return NULL;
        int maxi_p=start;
        for(int i=start;i<end;i++)
        {
            if(nums[maxi_p] < nums[i])
                maxi_p = i;
        }
        TreeNode* root = new TreeNode(nums[maxi_p]);
        root->left = builder(nums, start, maxi_p);
        root->right = builder(nums, maxi_p+1,end);
        return root;
    }
    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {
        return builder(nums, 0, nums.size());
    }
};
