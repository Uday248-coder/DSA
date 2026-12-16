//https://www.geeksforgeeks.org/dsa/find-largest-subtree-sum-tree/

//Time Complexity: O(N)
//Space Complexity: O(N)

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
    int func(Node* root, int& maxi){
        if(!root)
            return 0;
        if(!root->left && !root->right){
            maxi = max(maxi, root->data);
            return root->data;
        }
        int left = func(root->left, maxi);
        int right = func(root->right, maxi);
        maxi = max(maxi, left+right+root->data);
        return root->data + left + right;
    }
    int maxSubtreeSum(Node* root) {
        if(!root)
            return 0;
        int maxi=INT_MIN;
        func(root, maxi);
        return maxi;
    }
};
