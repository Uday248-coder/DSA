// https://www.geeksforgeeks.org/problems/bottom-view-of-binary-tree/1

/*
Definition for Node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/
// Exact same code as bottom view.. only removed the part where we had to maintain whether a node was previously seen at that position or not..
class Solution {
  public:
    vector<int> bottomView(Node *root) {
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
                ind[v]=temp->data;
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
