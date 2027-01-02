#include<bits/stdc++.h>

using namespace std;

int main(){
    int n;
    cin>>n;
    int c=1;
    int s=0;
    while(c<=n){
        c++;
        int i;
        cin>>i;
        if(i<0) continue;
        else s+=i;
    }
    cout<<s;
}