//https://www.geeksforgeeks.org/problems/check-mirror-in-n-ary-tree1528/1

// fixed Brute-Force.

class Solution {
  public:
    bool checkMirrorTree(int e, vector<int>& t1, vector<int>& t2) {
        unordered_map<int, vector<int>> tree1;
        unordered_map<int, vector<int>> tree2;
        if(t1.size()!=t2.size())
            return false;
        for(int i=0;i<t1.size()/2;i++){
            tree1[t1[i*2]].push_back(t1[(i*2)+1]);
            tree2[t2[i*2]].push_back(t2[(i*2)+1]);
        }
        for(auto& [par, children]: tree1){
            reverse(tree2[par].begin(), tree2[par].end());
            if(children != tree2[par])
                return false;
        }
        return true;
    }
};
