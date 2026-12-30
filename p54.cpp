#include <bits/stdc++.h>

using namespace std;
int main(){
    char a;
    cin>>a;
    if(a>=48&&a<=57) cout<<"Digits";
    else if(a>=65&&a<=90) cout<<"Uppercase";
    else if(a>=97&&a<=122) cout<<"Lowercase";
    else cout<<"Special";
}