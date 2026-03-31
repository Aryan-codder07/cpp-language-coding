#include<iostream>
using namespace std;
int sum(int num){
    int so = 0;
    for(int i = 0 ;i<=num;i++){
        so = so+i;

    }
    return so;
    
}
int main(){
    int num;
    cout<<"enter a number : ";
    cin>>num;
    int a =sum(num);
    cout<<"sum of number : "<<a;
    return 0;
}