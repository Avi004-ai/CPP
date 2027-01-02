#include<bits/stdc++.h>

using namespace std;

int main(){
    int s,e;
    cin>>s>>e;
    for(int i=s;i<e;i++){
        if(i%7==0){ 
            cout<<i;
            break;
        }
    }
}