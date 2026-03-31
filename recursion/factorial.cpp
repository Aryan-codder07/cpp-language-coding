#include<iostream>
using namespace std;
int fact(int num){
    int ft = 1;
    if(num == 0 || num==1){
        return 1;
    }
    for(int i = 1;i<=num;i++){
        ft=ft*i;
    }

    return ft;
}
int main(){
    int num;
    cout<<"enter a number : ";
    cin>>num;
    int result = fact(num);
    cout<<result;
    return 0;
}