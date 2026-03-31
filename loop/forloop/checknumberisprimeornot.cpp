#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"enter a number : ";
    cin>>num;
    int factor = 1;
    for(int i=2;i<=num-1;i++){
        if(num%i==0){
            factor = i;
        }
    }

    if(factor == 1){
        cout<<"number is prime";
    }
    else{
        cout<<"number is not a prime ";
    }

    return 0;
}
