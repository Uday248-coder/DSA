//https://www.geeksforgeeks.org/problems/top-view-of-binary-tree/1
// Corrected it by applying correct binding and stuff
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
        map<int,int> ind;
        
        q.push({0,root});
        while(!q.empty()){
            int s=q.size();
            for(int i=0;i<s;i++){
                auto[v,temp] = q.front();
                q.pop();
                if(ind.find(v)==ind.end()){
                    ind[v]=temp->data;
                }
                if(temp->left)
                    q.push({v-1,temp->left});
                if(temp->right)
                    q.push({v+1,temp->right});
            }
        }
        for(const auto& [key, value] : ind){
            ans.push_back(value);
        }
        return ans;
    }
};
