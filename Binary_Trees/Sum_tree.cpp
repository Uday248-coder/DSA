//https://www.geeksforgeeks.org/problems/sum-tree/1

// Time Complexity : O(N)
// Space Complexity : O(N)

/* Definition for Node
class Node {
public:
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

class Solution {
  public:
    pair<bool, long long> summer(Node* node){
        if(!node)
            return {true, 0};
        if(!node->left && !node->right)
            return {true, node->data};
        pair<bool, long long> left, right;
        left = summer(node->left);
        right = summer(node->right);
        if(left.first && right.first && (node->data == (left.second + right.second)))
            return {true, (node->data + left.second + right.second)};
        else
            return {false, -1};
    }
    bool isSumTree(Node* node) {
        return summer(node).first;
        
    }
};
