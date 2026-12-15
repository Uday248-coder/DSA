//https://www.geeksforgeeks.org/problems/construct-binary-tree-from-string-with-bracket-representation/1

/* Structure of binary tree Node
class Node {
  public:
    int data;
    Node *left, *right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/
class Solution {
  public:
    Node* builder(string &s, int start, int end){
        if(start>=end)
            return NULL;
        
        Node* root = new Node((int)(s[start] - '0'));
        int p=start+1;
        if(s[p] == '(')
        {
            int counter =1;
            while(p<end){
                counter += (s[p] == '(')?1:0;
                counter -= (s[p] == ')')?1:0;
                if(counter == 0)
                    break;
                p++;
            }
            root->left = builder(s, start+2, p-1);
            root->right = builder(s, p+1, end-1);
        }    
        return root;
    }
    Node *treeFromString(string &s) {
        return builder(s, 0, s.size());
    }
};
