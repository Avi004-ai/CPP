#include <bits/stdc++.h>

using namespace std;

int main(){
    int n;
    cin>>n;
    int s=0;
    for(int i=1;i<=n;i++){
        if(i%2==1) s+=(i*i);
        else s-=(i*i);
    }

    cout<<s;
}