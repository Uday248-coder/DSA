//https://www.geeksforgeeks.org/problems/sum-of-the-longest-bloodline-of-a-tree/1

// Solved it via clarity in intuition

/* Binary Tree Node Structure
class Node {
  public:
    int data;
    Node *left;
    Node *right;
    Node(int x) {
        data = x;
        left = nullptr;
        right = nullptr;
    }
}; */

class Solution {
  public:
    void func(Node* root, int curr_level, int curr_sum, int& max_level, int& max_sum){
        if(!root)
            return;
        if(max_level == curr_level)
            max_sum = max(max_sum, curr_sum + root->data);
        else if(max_level < curr_level){
            max_sum = curr_sum + root->data;
            max_level = curr_level;
        }
        if(root->left)
            func(root->left, curr_level+1, curr_sum + root->data, max_level, max_sum);
        if(root->right)
            func(root->right, curr_level+1, curr_sum + root->data, max_level, max_sum);
    }
    int sumOfLongRootToLeafPath(Node *root) {
        int max_level=0;
        int max_sum=0;
        func(root,0,0, max_level, max_sum);
        return max_sum;
    }
};
