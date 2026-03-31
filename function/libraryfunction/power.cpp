#include<iostream>
#include<cmath>
using namespace std;
int power(int num1,int num2){
            int pw = pow(num1,num2);
            cout<<"minimum number is :"<<pw;
            return 0;
}
int main(){
    int num1;
    cout<<"enter a base number : ";
    cin>>num1;
    int num2;
    cout<<"enter a power number : ";
    cin>>num2;

    power(num1,num2);
    return 0;
}