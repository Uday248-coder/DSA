//https://www.geeksforgeeks.org/problems/check-if-tree-is-isomorphic/1

// Faulty implementation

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
        if((!root1 || !root2 ) || (!root1->left != !root2->left) || (!root1->right != !root2->right))
            return false;
        vector<int> a;
        vector<int> b;
        if(root1->data != root2->data)
            return false;
        a.push_back(root1->left->data);
        a.push_back(root1->right->data);
        b.push_back(root2->left->data);
        b.push_back(root2->right->data);
        sort(a.begin(),a.end());
        sort(b.begin(),b.end());
        return (a==b) && isIsomorphic(root1->left, root2->left) && isIsomorphic(root1->right, root2->right);
    }
};
