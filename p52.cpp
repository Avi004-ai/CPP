#include <bits/stdc++.h>

using namespace std;

int main(){
    int a;
    cin>>a;
    if(a<18){
        int l=18-a;
        cout<<"Not eligible. Wait "<<l<<" more year(s).";
    }
    else cout<<"Eligible";
}