//https://www.geeksforgeeks.org/problems/diameter-of-binary-tree/1

// Time Complexity: O(N)
// Space Complexity: O(N)

//Brute-Force wrong currently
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
    int treeheight(Node* root){
        if(!root)
            return 0;
        int l = treeheight(root->left);
        int r = treeheight(root->right);
        if(root->left)
            l+=1;
        if(root->right)
            r+=1;
        return l+r;
    }
    int diameter(Node* root) {
        if(!root)
            return 0;
        return  max(max(diameter(root->left), diameter(root->right)), treeheight(root));
    }
};
