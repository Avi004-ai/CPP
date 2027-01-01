#include<bits/stdc++.h>

using namespace std;

int main(){
    int n;
    cin>>n;
    int o=0,e=0;
    for(int i=1;i<=n;i++){
        if(i%2==1) o+=i;
        else e+=i;
    }
    cout<<o<<" "<<e;
}