//https://leetcode.com/problems/subtree-of-another-tree/

// Time Complexity: O(N*m)
// Space Complexity: O(h)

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
    bool isSame(TreeNode* t1, TreeNode* t2){
        if(!t1 && !t2)
            return true;
        if(!t1 || !t2)
            return false;
        if(t1->val != t2->val)
            return false;
        return (isSame(t1->left, t2->left) && isSame(t1->right, t2->right));
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(!root)
        {
            if(!subRoot)
                return false;
            else
                return false;
        }
        if((root->val == subRoot->val) && isSame(root,subRoot)){
            return true;
        }
        return isSubtree(root->left,subRoot) || isSubtree(root->right, subRoot);
    }
};
