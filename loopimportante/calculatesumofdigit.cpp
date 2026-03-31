#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"enter a number : ";
    cin>>num;
    int ld = 0;
    int sum = 0;
    while(num>0){
        ld= num%10;
        sum = sum +ld;
        num = num/10;
        
    }
    cout<<sum;
    return 0;
}
