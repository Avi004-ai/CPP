#include <bits/stdc++.h>

using namespace std;

int main(){
    int n;
    cin>>n;
    int h=n/3600;
    n=n-h*3600;
    int m=n/60;
    n=n-m*60;
    cout<<h<<"h "<<m<<"m "<<n<<"s ";
}