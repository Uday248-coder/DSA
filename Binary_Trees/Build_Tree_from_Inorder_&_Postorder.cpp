//https://leetcode.com/problems/construct-binary-tree-from-inorder-and-postorder-traversal/

// dont know if its optimal but did with intuition and previous experience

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
    TreeNode* builder(vector<int>& IN, vector<int>& POST, int si, int ei, int sp, int ep){
        if((si>=ei) || (sp>=ep)){
            return NULL;
        }
        TreeNode* root = new TreeNode(POST[ep-1]);
        int p = si;
        while(IN[p]!=root->val){
            p++;
        }
        int leftTreeSize= p - si;
        root->left = builder(IN, POST, si, p, sp, sp+leftTreeSize);
        root->right = builder(IN, POST, p+1, ei, sp+leftTreeSize, ep-1);
        return root;
    } 
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        return builder(inorder, postorder, 0,inorder.size(), 0, postorder.size());
    }
};
