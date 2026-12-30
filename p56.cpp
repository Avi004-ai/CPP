#include<bits/stdc++.h>

using namespace std;

int main(){
    int m;
    cin>>m;
    if(m>=90) cout<<"A";
    else if(m>=75&&m<=89) cout<<"B";
    else if(m>=60&&m<=74) cout<<"C";
    else if(m>=40&&m<=59) cout<<"D";
    else cout<<"F";
}