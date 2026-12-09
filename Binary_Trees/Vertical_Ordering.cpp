//https://leetcode.com/problems/vertical-order-traversal-of-a-binary-tree/

// Time Complexity : O(N LogN)
// Space Complexity : O(N)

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
        map<int, vector<int>> col;

        q.push({0, root});

        while(!q.empty()){
            int size = q.size();
            map<int, vector<int>> levelMap;

            for(int i=0;i<size;i++){
                auto [key,val] = q.front();
                q.pop();

                levelMap[key].push_back(val->val);
                if(val->left)
                    q.push({key-1, val->left});
                if(val->right)
                    q.push({key+1, val->right});
            }
            
            for(auto& [ind, node]: levelMap){
                sort(node.begin(), node.end());
                col[ind].insert(col[ind].end(), node.begin(), node.end());
            }
        }



        for(auto& [key, value]: col){
            vector<int> l;
            for(int n: value){
                l.push_back(n);
            }
            ans.push_back(l);
        }
        return ans; 
    }
};
