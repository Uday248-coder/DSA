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
