#include<iostream>
using namespace std;
int sum(int num){
    int sum = 0;
    for(int i = 1 ; i<=num;i++){
            sum = sum+i;

    }
    cout<<"sum is :"<<sum;
    return 0;
}
int main(){
    int num;
    cout<<"enter a number  :";
    cin>> num;
    sum(num);
   
    return 0;
}