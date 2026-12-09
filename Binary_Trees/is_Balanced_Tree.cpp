//https://www.geeksforgeeks.org/problems/check-for-balanced-tree/1

//crrently faults.

/* Structure of binary tree node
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
    int heightdiff(Node* root, int maxi){
        if(!root)
            return 0;
        int left = heightdiff(root->left, maxi);
        int right = heightdiff(root->right, maxi);
        maxi= max(maxi, abs(left-right));
        return 1 + max(left,right);
    }
    bool isBalanced(Node* root) {
        int m=0;
        heightdiff(root, m);
        if(m>1)
            return false;
        return true;
    }
};
