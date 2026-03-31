#include<iostream>
using namespace std;
int main(){
    string x;
    cout<<"enter a string : ";
    getline(cin,x);
    x.pop_back();
    cout<<x;
    return 0;
}