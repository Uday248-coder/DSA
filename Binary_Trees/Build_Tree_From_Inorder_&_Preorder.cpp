//https://www.geeksforgeeks.org/problems/construct-tree-1/1


/* Structure of a Tree Node
class Node {
public:
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
}; */

// basically. the pre-order will give the root node. then we'll differentiate the tree based on the root derived via pre-order one from the
// inorder coordinates.

class Solution {
  public:
    Node* builder(vector<int>& inorder, vector<int>& preorder, int s_in, int e_in, int s_pre, int e_pre){
        if((s_in>=e_in) || (s_pre>=e_pre))
            return NULL;
        Node* root = new Node(preorder[s_pre]);
        int p=s_in;
        while(inorder[p] != root->data){
                p++;
            }
        int leftSize = p - s_in;
        root->left = builder(inorder, preorder, s_in, p, s_pre+1, s_pre+1+leftSize);
        root->right = builder(inorder, preorder, p+1, e_in, s_pre+1+leftSize, e_pre);
        return root;
    }
    Node *buildTree(vector<int> &inorder, vector<int> &preorder) {
        return builder(inorder, preorder, 0, inorder.size(), 0, preorder.size());
    }
};
