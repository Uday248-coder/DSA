//https://leetcode.com/problems/vertical-order-traversal-of-a-binary-tree/

// ITs wrong in the layput phase somhow..
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        vector<vector<int>> ans;
        if(!root)
            return ans; 
        queue<pair<int, TreeNode*>> q;
        map<int, vector<TreeNode*>> col;
        q.push({0, root});
        while(!q.empty()){
            auto [key,val] = q.front();
            q.pop();
            col[key].push_back(val);
            if(val->left){
                q.push({key-1, val->left});
            }
            if(val->right){
                q.push({key+1, val->right});
            }
        }
        for(const auto& [key, value]: col){
            vector<int> l;
            for(TreeNode* n: value){
                l.push_back(n->val);
            }
            sort(l.begin(),l.end());
            ans.push_back(l);
        }
        return ans; 
    }
};
