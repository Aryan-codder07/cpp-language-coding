#include<iostream>
using namespace std;
int main(){
    string x;
    cout<<"enter a string : ";
    getline(cin,x);
    int p = x.length();
    cout<<p<<endl;
    string g = "india";
    x.clear();
    cout<<x <<endl;
    cout<<x.length();
    return 0;
}