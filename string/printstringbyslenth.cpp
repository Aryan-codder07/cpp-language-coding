#include<iostream>
using namespace std;
int main(){
    string x ;
    cout<<"enter a string : ";
    getline(cin,x);
    int p =x.length();
    cout<<"string length is : "<<p<<endl;
    for(int i = 0 ;i<x.length();i++){
        cout<<x[i];
    }
    return 0;

}