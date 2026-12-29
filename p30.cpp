#include<bits/stdc++.h>

using namespace std;

int main(){
    int p,y;
    double r;
    cin>>p>>y>>r;
    double ci=p*(pow(1+(r/100.0),y))-p;
    cout<<fixed<<setprecision(2)<<ci;
}