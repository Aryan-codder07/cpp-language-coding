#include<iostream>
using namespace std;
int main(){
    string x;
    cout<<"enter a string : ";
    getline(cin,x);
    string g = "india";
    cout<<g+  x + g;
    return 0;
}