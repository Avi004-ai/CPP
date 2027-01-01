#include <bits/stdc++.h>

using namespace std;

int main(){
    int a,b,c;
    cin>>a>>b>>c;
    double r1=(-b)+(sqrt((b*b)-(4*a*c)));
    double r2=(-b)-(sqrt((b*b)-(4*a*c)));
    r1/=(2*a);
    r2/=(2*a);
    if(r1!=r2) cout<<fixed<<setprecision(2)<<r1<<" "<<r2;
    else cout<<r1;

}