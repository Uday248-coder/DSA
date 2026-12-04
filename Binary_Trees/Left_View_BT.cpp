//https://www.geeksforgeeks.org/problems/left-view-of-binary-tree/1

// i am traversing out level by level and for each level i have taking the first node which is also supposed to be left most isn't it
// Don't know if its the most optimal one but yeah!!

 
/* Structure of Binary Tree Node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
    vector<int> leftView(Node *root) {
        vector<int> ans;
        if(!root)
            return ans;
        queue<Node*> q;
        q.push(root);
        while(!q.empty()){
            int size = q.size();
            bool flag=false;
            for(int i=0;i<size;i++){
                Node* temp=q.front();
                q.pop();
                if(!flag){
                    ans.push_back(temp->data);
                    flag=true;
                }
                if(temp->left)
                    q.push(temp->left);
                if(temp->right)
                    q.push(temp->right);
            }
        }
        return ans;
    }
};
