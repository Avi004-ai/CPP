#include <bits/stdc++.h>
using namespace std;

int main(){
    int a,b;
    cin>>a>>b;
    int s=a+b;
    int ab=sqrt((a-b)*(a-b));
    cout<<(s+ab)/2;
}