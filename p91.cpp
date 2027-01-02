#include<bits/stdc++.h>

using namespace std;

int main(){
    int n;
    cin>>n;
    double s=1;
    for(int i=2;i<=n;i++){
        s+=(1/double(i));
    }
    cout<<fixed<<setprecision(4)<<s;
}