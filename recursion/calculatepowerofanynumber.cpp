#include<iostream>
using namespace std;
int powera(int a, int b){
    int pw= 1;
    for(int i = 1;i<=b;i++){
        pw=pw*a;
    }

    return pw;
}
int main(){
    int base;
    cout<<"enter a base value : ";
    cin>>base;
    int power;
    cout<<"enter a power of number  : "; 
    cin>>power;
    int result= powera(base,power);
    cout<<"power answer is : "<<result;
    return 0;
}