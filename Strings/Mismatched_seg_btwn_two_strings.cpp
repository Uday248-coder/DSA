//https://leetcode.com/problems/find-mismatched-segments-between-two-strings/description/


class Solution {
public:
    vector<vector<string>> findMismatchedSegments(string s1, string s2) {
        vector<vector<string>> ans;
        for(int i=0;i<s1.size();i++){
            if(s1[i]!=s2[i]){
                int k = 0;
                string a="";
                string b="";
                while(i+k < s1.size() && (s1[i+k] != s2[i+k])){
                    a+=s1[i+k];
                    b+=s2[i+k];
                    k++;
                }
                ans.push_back({a,b});
                i=i+k;
            }
        }
        return ans;
    }
};
