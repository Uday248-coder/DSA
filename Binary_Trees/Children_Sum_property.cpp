//https://www.geeksforgeeks.org/problems/children-sum-parent/1

// Space Complexity: O(N)
// Time Complexity: O(N)

/* Structure of a Tree Node
class Node {
  public:
    int data;
    Node* left, *right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

class Solution {
  public:
    pair<bool, long long> summer(Node* root){
        if(!root)
            return {true,0};
        if(!root->left && !root->right)
            return {true, root->data};
        pair<bool, long long> left=summer(root->left);
        pair<bool, long long> right=summer(root->right);
        if(left.first && right.first && (root->data == left.second+right.second))
            return {true, root->data};
        return {false, -1};
    }
    bool isSumProperty(Node *root) {
        return summer(root).first;
    }
};
