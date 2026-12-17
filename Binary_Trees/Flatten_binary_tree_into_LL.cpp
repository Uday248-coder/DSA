//https://leetcode.com/problems/flatten-binary-tree-to-linked-list/

// Time Complexity: O(N*2)
// Space Complexity: O(N)

// the error was sweet and has been fixed.. dont know if i am optimally doing it but yeah
// earlier we were updating left->right = right ;; but it so might be that left already had some node on right like
/*
    ex- left = 2 -> 3
        right = 5
        left->right = right ==> 2->5 {3 would have been overwritten where as the actual modification need was 2-> 3-> 5}
*/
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
            TreeNode* temp = left;
            while(temp->right)
                temp=temp->right;
            temp->right = right;
        }else{
            root->right = right;
        }
        return root;
    }
    void flatten(TreeNode* root) {
        func(root);
    }
};
