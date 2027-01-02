#include <bits/stdc++.h>

using namespace std;

int main(){
    int n;
    cin>>n;
    if(n==1) cout<<0;
    else{
        vector<int> ans;
        ans.push_back(0);
        ans.push_back(1);
        for(int i=1;i<n-1;i++){
            ans.push_back(ans[i-1]+ans[i]);
        }
        for(int i:ans){
            cout<<i<<",";
        }
    }

} 