//https://www.geeksforgeeks.org/problems/boundary-traversal-of-binary-tree/1

//faulty implementation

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
        right(root->right, ans);
    }
    vector<int> boundaryTraversal(Node *root) {
        vector<int> ans;
        if(!root)
            return ans;
        left(root, ans);
        leaves(root, ans);
        vector<int> r;
        right(root, r);
        reverse(r.begin(), r.end());
        r.pop_back();
        ans.insert(ans.end(), r.begin(), r.end());
        return ans;
    }
};
