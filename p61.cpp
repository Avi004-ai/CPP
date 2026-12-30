#include <bits/stdc++.h>
using namespace std;

int main(){
    int c,s;
    cin>>c>>s;
    if(s>c){
        cout<<"Profit "<<s-c;
    }
    else cout<<"Loss "<<c-s;
}