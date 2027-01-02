#include <bits/stdc++.h>

using namespace std;

int main(){
    int a,b;
    cin>>a>>b;
    int r;
    while(b!=0){
        int r=a%b;
        a=b;
        b=r;
    }
    cout<<a;
}