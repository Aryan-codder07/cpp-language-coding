#include<iostream>
using namespace std;
int main(){
    string x;
    cout<<"enter a string : ";
    getline(cin,x);
    x.push_back('a');
    cout<<x;
    return 0;
}