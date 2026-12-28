#include<bits/stdc++.h>

using namespace std;

int main(){
    cout<<"Enter Age n Name";
    int age;
    string name;
    cin >> age; 
    cin.ignore();         
    getline(cin, name);
    cout<<age<<name;
}