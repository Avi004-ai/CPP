#include<bits/stdc++.h>

using namespace std;

int main(){
    int n;
    cin>>n;
    while(n%10==0){
        n/=10;
    }
    int num=0;
    while(n!=0){
        int a=n%10;
        num=(num*10)+a;
        n/=10;
    }
    cout<<num;
}