#include <bits/stdc++.h>

using namespace std;

int main(){
    int n;
    do{
        cin>>n;
        if(n==1) cout<<"Hello";
        else if(n==2) cout<<"Bye";
        else if(n==3) cout<<"Exiting";
        else cout<<"Invalid";
    }while(n!=3);
}