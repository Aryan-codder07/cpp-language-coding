#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"enter a number : ";
    cin>>num;
    if(num>99 && num <1000){
        cout<<"number is three digit ";
    }
    else{
        cout<<"number is not a three digit";
    }
    return 0;
}
