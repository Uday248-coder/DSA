//https://leetcode.com/problems/most-frequent-subtree-sum/

// TC: O(N)
// SC: O(N)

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
    int func(TreeNode* root, unordered_map<int,int>& mapper){
        if(!root)
            return 0;
        int left = func(root->left, mapper);    
        int right = func(root->right, mapper);
        int sum = left + right + root->val;
        mapper[sum]++;
        return sum;    
    }
    vector<int> findFrequentTreeSum(TreeNode* root) {
        vector<int> ans;
        if(!root)
            return ans;
        unordered_map<int,int> mapper;
        func(root,mapper);
        int highest = -1;
        for(auto [key,value]: mapper){
            highest = max(highest, value);
        }
        if(highest <= 1)
        {
            for(auto [key,value]: mapper){
                ans.push_back(key);
            }
        }else{
            for(auto [key,value]: mapper){
                if(value == highest)
                    ans.push_back(key);
            }
        }
        return ans;
    }
};
