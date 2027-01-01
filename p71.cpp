#include<bits/stdc++.h>

using namespace std;

int main(){
    int n;
    cin>>n;
    if(n>0&&n<=300000) cout<<0;
    else if(n>300000&&n<=600000) cout<<(0.05)*n;
    else if(n>600000&&n<=900000) cout<<(0.1)*n;
    else cout<<(0.2)*n;
}