//https://leetcode.com/problems/cousins-in-binary-tree/

// Used Queue of Pairs to solve it. 
// each pair shall hold the current node and the parent of the current node.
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
    bool isCousins(TreeNode* root, int x, int y) {
        if(!root)
            return false;
        queue<pair<TreeNode*,TreeNode*>> q;
        q.push({root,NULL});
        while(!q.empty()){
            int lvlSize = q.size();
            TreeNode* parx= NULL;
            TreeNode* pary= NULL;
            for(int i=0;i<lvlSize;i++){
                auto [curr, par] = q.front();
                q.pop();
                if(curr->val == x)
                    parx=par;
                if(curr->val == y)
                    pary=par;
                if(curr->left)
                    q.push({curr->left , curr});
                if(curr->right)
                    q.push({curr->right,curr});
            }
            if(parx && pary){
                return parx != pary;
            }
            if(parx || pary)
                return false;
        }
        return false;
    }
};
