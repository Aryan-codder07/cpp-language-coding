#include<iostream>
using namespace std;
int main(){
    int num ;
    cout<<"enter a number : ";
    cin>>num;
    int ld = 0;
    int reverse = 0;
    while(num>0){
        ld = num%10;
        reverse= reverse*10;
        reverse = reverse + ld;
        num =num/10;

    }

    cout<<reverse;
    return 0;
}