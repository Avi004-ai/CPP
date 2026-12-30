#include<bits/stdc++.h>

using namespace std;

int main(){
    int a,b,c;
    cin>>a>>b>>c;
    int h=(a>b&&a>c)?a:(b>c)?b:c;
    if(sqrt((a*a)+(b*b))==h||sqrt((a*a)+(c*c))==h||sqrt((c*c)+(b*b))==h) cout<<"Right Angled Triangle";
    else cout<<"No";
}