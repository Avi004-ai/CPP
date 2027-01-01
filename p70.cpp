#include <bits/stdc++.h>
using namespace std;

int main(){
    int h,m,s;
    cin>>h>>m>>s;
    if(h==23&&m==59&&s==59) cout<<"00:00:00";
    else if(h!=23&&m==59&&s==59) cout<<h+1<<":00:00";
    else if(m!=59&&s==59) cout<<h<<":"<<m+1<<":00";
    else cout<<h<<":"<<m<<":"<<s+1;
}