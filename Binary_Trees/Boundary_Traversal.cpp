//https://www.geeksforgeeks.org/problems/boundary-traversal-of-binary-tree/1

// Time Complexity: O(N)
// Space Complexity: O(H) <- recursion stack

/* Structure of a Binary Tree node
class Node {
  public:
    int data;
    Node* left, *right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
}; */

class Solution {
  public:
    void left(Node* root, vector<int>& ans){
        if(!root || (!root->left && !root->right))
            return;
        ans.push_back(root->data);
        if(!root->left && root->right)
            left(root->right, ans);
        else
            left(root->left, ans);
    } 
    
    void leaves(Node* root, vector<int>& ans){
        if(!root)
            return;
        if(!root->left && !root->right){
            ans.push_back(root->data);
        }
        leaves(root->left,ans);
        leaves(root->right,ans);
    }
    
    void right(Node* root, vector<int>& ans){
        if(!root || (!root->left && !root->right))
            return;
        ans.push_back(root->data);
        if(!root->right && root->left)
            right(root->left, ans);
        else
            right(root->right, ans);
    }
    vector<int> boundaryTraversal(Node *root) {
        vector<int> ans;
        if(!root)
            return ans;
        ans.push_back(root->data);
        if(!root->left && !root->right)
            return ans;    
        left(root->left, ans);
        leaves(root, ans);
        vector<int> r;
        right(root->right, r);
        reverse(r.begin(), r.end());
        ans.insert(ans.end(), r.begin(), r.end());
        return ans;
    }
};
