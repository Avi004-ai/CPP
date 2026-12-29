#include<bits/stdc++.h>

using namespace std;

int main(){
    int n;
    cin>>n;
    int y=n/365;
    n=n-y*365;
    int w=n/7;
    n=n-w*7;
    cout<<y<<"years "<<w<<"weeks "<<n<<"days ";
}