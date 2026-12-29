#include<bits/stdc++.h>

using namespace std;

int main(){
    int n;
    cin>>n;
    int f=n/500;
    n=n-f*500;
    int o=n/100;
    n=n-o*100;
    int fi=n/50;
    n=n-fi*50;
    int t=n/20;
    n=n-t*20;
    int te=n/10;
    n=n-te*10;
    cout<<f<<" * 500\n"<<o<<" * 100\n"<<fi<<" * 50\n"<<t<<" * 20\n"<<te<<" * 10\n"<<n<<" * 1";
}