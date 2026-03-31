#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter a number : ";
    cin>>a;
    if(a%5==0){
        cout<<"number is divisible by 5 ";
    }
    if(a%5!=0){
        cout<<"number is not divisible by 5";
    }

    return 0;
}