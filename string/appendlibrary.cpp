#include<iostream>
using namespace std;
int main(){
    string x;
    cout<<"enter a string : ";
    getline(cin,x);
    string g = "india";
    x.append(g);
    cout<<x;
    return 0;
}