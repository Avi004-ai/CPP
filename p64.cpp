#include<bits/stdc++.h>

using namespace std;

int main(){
    int a,b,c;
    cin>>a>>b>>c;
    if(a<0||b<0||c<0||(a+b)<c||(b+c)<a||(a+c)<b) cout<<"Triangle not possible";
    else {
        if(a==b&&a==c&&b==c) cout<<"Equilateral Triangle";
        else if(a!=b&&b!=c&&c!=a) cout<<"Scalene Triangle";
        else cout<<"Isosceles Traingle";
    }
}