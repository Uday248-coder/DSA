//https://www.geeksforgeeks.org/problems/diameter-of-binary-tree/1

// Time Complexity: O(N)
// Space Complexity: O(N)

/* Structure of binary tree Node 
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
    int func(Node* root, int& maxi){
        if(!root)
            return 0;
        int lh = func(root->left, maxi);
        int rh = func(root->right, maxi);
        maxi = max(maxi, lh+rh);
        return 1 + max(lh,rh);
    }
    int diameter(Node* root) {
        int m=0;
        func(root,m);
        return m;
    }
};


//https://leetcode.com/problems/diameter-of-binary-tree/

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
        int l=func(root->left, maxi);
        int r=func(root->right, maxi);
        maxi=max(maxi, l+r);
        return 1 + max(l,r);
    }
    int diameterOfBinaryTree(TreeNode* root) {
        int m=0;
        func(root, m);
        return m;
    }
};
