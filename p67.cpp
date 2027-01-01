#include<bits/stdc++.h>

using namespace std;
int main(){
    int n;
    cin>>n;
    if(n<=100) cout<<n*5;
    else if(n>100&&n<=200) cout<<500+(n-100)*5;
    else cout<<500+700+(n-200)*10;
}