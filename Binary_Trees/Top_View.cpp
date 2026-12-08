//https://www.geeksforgeeks.org/problems/top-view-of-binary-tree/1

// Faulty implementation.
/* 
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
}; */

class Solution {
  public:
    vector<int> topView(Node *root) {
        vector<int> ans;
        if(!root)
            return ans;
        queue<pair<int,Node*>> q;
        vector<vector<pair<int,Node*>>> levels;
        q.push({0,root});
        while(!q.empty()){
            int s=q.size();
            vector<pair<int,Node*>> lev;
            for(int i=0;i<s;i++){
                {int v, Node* temp} = q.front();
                q.pop();
                if(temp->left)
                    q.push({v-1,temp->left});
                if(temp->right)
                    q.push({v+1,temp->right});
                lev.push_back({v,temp});
            }
            levels.push_back(lev);
        }
        map<int,Node*> ind;
        for(vector<pair<int,Node*>> curr: levels){
            for({int v, Node* temp} : curr){
                if(!ind.contains(v)){
                    ind[v]=temp;
                }
            }
        }
        for(auto&{key, value} : ind){
            ans.push_back(value->data);
        }
        return ans;
    }
};
