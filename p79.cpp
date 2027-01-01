#include<bits/stdc++.h>

using namespace std;

int main(){
    int b,e;
    cin>>b>>e;
    int p=1;
    for(int i=1;i<=e;i++){
        p*=b;
    }
    cout<<p;

}