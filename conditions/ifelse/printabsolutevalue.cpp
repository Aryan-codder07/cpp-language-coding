#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"enter a number : ";
    cin>>num;
    if(num>0){
        cout<<num;
    }
    else{
        num = num*(-1);
        cout<<num;
    }
    return 0;
}