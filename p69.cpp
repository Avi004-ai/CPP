#include <bits/stdc++.h>

using namespace std;

int main(){
    int a,b,c;
    cin>>a>>b>>c;
    if(a>b&&a>c){
        if(b>c&&b<a) cout<<b;
        else cout<<c;
    }
    if(b>a&&b>c){
        if(a>c&&b>a) cout<<a;
        else cout<<c;
    }
    if(c>a&&c>b){
        if(a>b&&a<c) cout<<a;
        else cout<<b;
    }
}