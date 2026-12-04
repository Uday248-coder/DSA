//https://practice.geeksforgeeks.org/problems/level-order-traversal/1

// TC : O(N)
// SC : O(N)
/* Structure of Binary Tree Node
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    // Constructor
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
    vector<int> levelOrder(Node *root) {
        // if(!root)
        //     return vector<int>();
        // if(!root->left && !root->right)
        //     return vector<int>(root->data);
        // vector<int> left,right;
        // if(root->left)
        //     left = levelOrder(root->left);
        // if(root->right)
        //     right = levelOrder(root->right);
        // left.insert(left.end(), right.begin(),right.end());
        // return left;
        vector<int> ans;
        queue<Node*> t;
        t.push(root);
        while(!t.empty()){
            Node* x = t.front();
            if(x->left)
                t.push(x->left);
            if(x->right)
                t.push(x->right);
            ans.push_back(x->data);
            t.pop();
        }
        return ans;
    }

    void buildFromLevelOrder(Node* &root){
      queue<Node*> q;
      cout << "Enter root node's data:" ;
      int data;
      cin >> data;
      root = new Node(data);
      q.push(root);
      while(!q.empty()){
        Node* temp = q.front();
        q.pop();
        cout << "Enter Left Node for:" << temp->data<<endl;
        int l;
        cin >> l;
        if(l!=-1){
          temp->left = new Node(l);
          q.push(temp->left);
        }
        cout << "Enter Right Node for:" << temp->data<<endl;
        int r;
        cin >> r;
        if(r!=-1){
          temp->right = new Node(r);
          q.push(temp->right);
        }
      }
    }
};
