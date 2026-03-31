#include<iostream>
#include<cmath>
using namespace std;
int cube(int num){
            int cb = cbrt(num);
            cout<<"square of number is :"<<cb;
            return 0;
}
int main(){
    int num;
    cout<<"enter a number : ";
    cin>>num;
    cube(num);
    return 0;
}