#include<iostream>
using namespace std;
int main(){
    int a ;
    a =5;
    cout<<"address of that variable is  : "<<a<<endl;
    cout<<"address of that variable is  : "<<&a<<endl;

    int *b;
    b= &a;
    cout<<"address of the pointer variable is : "<<b<<endl;

    *b = 8;
    cout<<"address of that variable is  : "<<a<<endl;

    return 0;
}