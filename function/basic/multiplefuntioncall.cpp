#include<iostream>
using namespace std;
int fun4(){
    cout<<"and move to goal";
    cout<<endl;
    return 0;
}
int fun3(){
    cout<<"coding";
    cout<<endl;
    fun4();
    return 0;
}
int fun2(){
    cout<<"lets start";
    cout<<endl;
    fun3();
    return 0;
}
int fun1(){
    cout<<"world";
    cout<<endl;
    fun2();
    return 0;
}
int main(){
    cout<<"hello";
    cout<<endl;
    fun1();
    return 0;
}