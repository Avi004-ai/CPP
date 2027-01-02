#include <bits/stdc++.h>

using namespace std;

int main(){
    int s=0;
    while(true){
        int n;
        cin>>n;
        if(n<0) break;
        s+=n;
    }
    cout<<s;
}