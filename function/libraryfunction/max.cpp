#include<iostream>
#include<cmath>
using namespace std;
int maximum(int num1,int num2){
            int mx = max(num1,num2);
            cout<<"minimum number is :"<<mx;
            return 0;
}
int main(){
    int num1;
    cout<<"enter a first number : ";
    cin>>num1;
    int num2;
    cout<<"enter a second number : ";
    cin>>num2;

    maximum(num1,num2);
    return 0;
}