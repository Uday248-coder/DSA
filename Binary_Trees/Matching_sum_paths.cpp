//https://www.geeksforgeeks.org/problems/paths-from-root-with-a-specified-sum/1

/* A Tree node
class Node {
public:
    int data;
    Node *left, *right;
    Node(int x) {
        left = right = nullptr;
        data = x;
    }
};*/

class Solution {
  public:
    void func(Node* root, int target, int sum, vector<int>& path, vector<vector<int>>& ans){
        if(!root)
            return;
        sum+=root->data;
        path.push_back(root->data);
        if(sum==target){
            ans.push_back(path);
        }
        func(root->left, target, sum, path, ans);
        func(root->right, target, sum, path, ans);
        path.pop_back();
        return;
    }
    vector<vector<int>> printPaths(Node *root, int sum) {
        vector<vector<int>> ans;
        vector<int> path;
        func(root, sum, 0, path, ans);
        return ans;
    }
};
