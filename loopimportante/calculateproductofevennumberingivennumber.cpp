#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"enter a number : ";
    cin>>num;
    int ld = 0;
    int product = 1;
    while(num>0){
        ld= num%10;
        if(ld%2==0){
            product=product*ld;
        }
        num = num/10;
        
    }
    cout<<product;
    return 0;
}
