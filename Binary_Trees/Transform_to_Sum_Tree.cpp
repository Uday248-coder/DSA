//https://www.geeksforgeeks.org/problems/transform-to-sum-tree/1

// Time Complexity: O(N)
// Space Complexity: O(N)

/* Structure for Tree Node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};
*/

class Solution {
  public:
    int summer(Node* &root){
        if(!root)
            return 0;
        if(!root->left && !root->right){
            int val = root->data;
            root->data =0;
            return val;
        }
        int left = summer(root->left);
        int right = summer(root->right);
        int org_data = root->data;
        root->data = left + right;
        return org_data + root->data;
    }
    void toSumTree(Node* root) {
        if(root)
            summer(root);
    }
};
