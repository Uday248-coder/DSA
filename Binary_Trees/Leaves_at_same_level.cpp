//https://www.geeksforgeeks.org/problems/leaf-at-same-level/1

// Time Complexity: O(N)
// Space Complexity: O(N)

/* Definition for Node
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

class Solution {
  public:
    bool check(Node* root) {
        if(!root ||(!root->left && !root->right))
            return true;
        int last_level=-1;
        queue<Node*> q;
        q.push(root);
        int curr_level=-1;
        while(!q.empty()){
            int s = q.size();
            curr_level++;
            for(int i=0;i<s;i++){
                Node* temp=q.front();
                q.pop();
                if(!temp->left && !temp->right){
                    if(last_level==-1)
                        last_level=curr_level;
                    else if(last_level != curr_level)
                        return false;
                }
                if(temp->left)
                    q.push(temp->left);
                if(temp->right)
                    q.push(temp->right);
            }
        }
        return true;
    }
};
