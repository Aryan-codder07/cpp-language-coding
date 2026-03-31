#include<iostream>
using namespace std;
int main(){
    int a;
    a= 1;
    int n ;
    cout<<"enter a number : ";
    cin>>n;
    for(int i = 1;i<=n;i++){
        cout<<a<<" ";
        a=a+2;
    }
    return 0;
}