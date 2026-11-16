// gives all subset with sum equal to target.
#include <iostream>
#include <vector>
using namespace std;


void solve(vector<int>& ele,vector<bool>& sel,int curr, int sum, int n, int t){
    if(sum == t){
        cout << "One Solution" << endl;
        
        for(int i=0;i<n;i++){
            if(sel[i])
                cout << ele[i] << " ";
        }
        cout << "~~~~~~~~~~~~~~~~~~~~" << endl;
        return;
    }
    if(curr == n){
        return;    
    }
    
    if(sum + ele[curr] <= t){
        sel[curr] = true;
        solve(ele, sel, curr+1, sum+ele[curr], n, t);
        sel[curr] = false;
    }
    solve(ele,sel,curr+1,sum,n,t);
}

int main()
{
    int n; // number of elements
    vector<int> ele;
    cin >> n;
    for(int i=0;i<n;i++){
        int x;
        cin >> x;
        ele.push_back(x);
    }
    int t; // target value
    cin >> t;
    vector<bool> selected(n,false);
    solve(ele,selected,0,0, n, t);
    return 0;
}
