//https://www.geeksforgeeks.org/problems/check-for-balanced-tree/1

// Time Complexity : O(N)
// Space Complexity : O(N)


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
    int checkHeight(Node* root){
        if(!root)
            return 0;
        int left = checkHeight(root->left);    
        if(left == -1)
            return -1;
        int right=checkHeight(root->right);
        if(right == -1)
            return -1;
        if(abs(left-right)>1)
            return -1;
        return 1 + max(left,right);
    }
    bool isBalanced(Node* root) {
        return checkHeight(root)!= -1;    
    }
};


//works!!!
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
    int heightdiff(Node* root, int& maxi){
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
