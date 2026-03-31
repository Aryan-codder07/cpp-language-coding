#include<iostream>
#include<cmath>
using namespace std;
int minimum(int num1,int num2){
            int mn = min(num1,num2);
            cout<<"minimum number is :"<<mn;
            return 0;
}
int main(){
    int num1;
    cout<<"enter a first number : ";
    cin>>num1;
    int num2;
    cout<<"enter a second number : ";
    cin>>num2;

    minimum(num1,num2);
    return 0;
}