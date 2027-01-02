#include <bits/stdc++.h>

using namespace std;
int fact(int n){
    int f=1;
    for(int i=1;i<=n;i++){
        f*=i;
    }
    return f;
}
int main(){
    double x;
    int n;
    cin>>x>>n;
    double s=0;
    for(int i=1;i<n;i=i+4){
        s+=((x^i)/fact(i));
    }
    for(int i=3;i<n;i=i+4){
        s-=((x^i)/fact(i));
    }
    cout<<
}