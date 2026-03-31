#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"enter a number  : ";
    cin>>num;
    int count;
    count = 0;
    while(num>0){
        num = num/10;
        count++;
    }
    cout<<count;

    return 0;
}