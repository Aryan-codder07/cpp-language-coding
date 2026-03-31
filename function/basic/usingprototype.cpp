#include<iostream>
using namespace std;
int fun3(){
    cout<<"coding";
    cout<<endl;
    int fun4();
    fun4();
    return 0;
}

int fun1(){
    cout<<"world";
    cout<<endl;
    int fun2();
    fun2();
    return 0;
}
int fun2(){
    cout<<"lets start";
    cout<<endl;
    int fun3();
    fun3();
    return 0;
}
int main(){
    cout<<"hello";
    cout<<endl;
    int fun1();
    fun1();
    return 0;
}

int fun4(){
    cout<<"and move to goal";
    cout<<endl;
    return 0;
}