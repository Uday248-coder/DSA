//https://www.geeksforgeeks.org/problems/check-if-tree-is-isomorphic/1

// Time Complexity: O(N)
// Space Complexity: O(N)

// Corrected
/* Definition for Node
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

class Solution {
  public:
    bool isIsomorphic(Node *root1, Node *root2) {
        if(!root1 && !root2)
            return true;
        if((!root1 || !root2) || (root1->data != root2->data))
            return false;
        if( (isIsomorphic(root1->left, root2->left) && isIsomorphic(root1->right, root2->right)) || (isIsomorphic(root1->left, root2->right) && isIsomorphic(root1->right, root2->left)) ){
            return true;
        }
        return false;
    }
};
