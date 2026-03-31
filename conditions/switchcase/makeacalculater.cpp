#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"enter a operator : ";
    cin>>ch;
    int a;
    cout<<"enter a first number  :";
    cin>>a;
    int b;
    cout<<"enter a second number  : ";
    cin>>b;
    switch ( ch){
        case '+':
        cout<<"sum of two number is : "<<a+b;
        break;
        case '-':
        cout<<"subtraction of two number is  : "<<a-b;
        break;
        case '*':
        cout<<"multiply of two number is : "<<a*b;
        break;
        case '/':
        cout<<"division of two number is : "<<a/b;
        break;
        default :
        cout<<"Invalid operator";
        break;
    }

    return 0; 
}