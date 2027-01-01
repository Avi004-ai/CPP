#include<bits/stdc++.h>

using namespace std;

int main(){
    int d,m,y;
    
    cin>>d>>m>>y;
        switch(m){
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        if(d>31) goto default_label;
        if(d==31) cout<<"1:"<<m+1<<":"<<y;
        else cout<<d+1<<":"<<m<<":"<<y;
        break;
        case 12:
        if(d>31) goto default_label;
        if(d==31) cout<<"1:1:"<<y+1;
        else cout<<d+1<<":"<<m<<":"<<y;
        break;
        case 4:
        case 6:
        case 9:
        case 11:
        if(d>30) goto default_label;
        if(d==30) cout<<"1:"<<m+1<<":"<<y;
        else cout<<d+1<<":"<<m<<":"<<y;
        break;
        case 2:
        if(d>29) goto default_label;
        if(y%4==0&&y%100!=0||y%400==0){
            if(d==29) cout<<"1:3:"<<y;
            else cout<<d+1<<":"<<m<<":"<<y;
        }
        else{
            if(d==28) cout<<"1:3:"<<y;
            else cout<<d+1<<":"<<m<<":"<<y;
        }
        break;
        default:
        default_label:
        cout<<"Invalid";
    }

}