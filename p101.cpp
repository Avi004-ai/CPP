#include<bits/stdc++.h>

using namespace std;

int main(){

    int t=1;
    while(t<=3){
        int n;
        cin>>n;
        if(n==4321){
            cout<<"Welcome\n";
            break;
        }
        else{
            cout<<"Wrong\n";
        }
        t++;
    }
    if(t==4) cout<<"Locked\n" ;
}