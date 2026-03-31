#include<iostream>
using namespace std;
int main(){
    int num1;
    cout<<"enter a first number :";
    cin>>num1;
    int factor = 1;
    for(int i = 1; i<=num1/2;i++){
        if(num1%i==0){
            factor = i;
            }

         }

         cout<<factor;

         return 0;
}
