#include<iostream>
#include <cmath> //library.
using namespace std;
int main(){
    int a,b;
    char op;  //operation..
    cout<<"Enter the values:";
    cin>>a>>op>>b;
    if(op=='+')cout<<(a+b);
    if(op=='-')cout<<(a-b);
    if(op=='*')cout<<(a*b); 
    if(op=='/')cout<<(a/b);
    if(op=='%')cout<<(a%b);
    if(op=='^')cout<<pow(a,b);

    cout<<endl<<"Thanks for the using...";
}