#include<bits/stdc++.h>
using namespace std;
int main(){
    int a,b;
    char ch;
    cin>>a>>ch>>b;
    if(ch=='+') cout<<a+b<<"\n";
    else if(ch=='-') cout<<a-b<<"\n";
    else if(ch=='*') cout<<a*b<<"\n";
    else if(ch=='/') cout<<a/b<<"\n";
    else cout<<"Inputs Are Not Valid\n";
}