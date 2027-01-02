#include<bits/stdc++.h>

using namespace std;

int main(){
    int a,b;
    cin>>a>>b;
    int x=a,y=b;
    int r;
    while(b!=0){
        int r=a%b;
        a=b;
        b=r;
    }
    int p=x*y;
    cout<<p/a;
}