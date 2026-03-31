#include<iostream>
using namespace std;
int fact ( int n){
    int ft = 1;
    for(int i = 1;i<=n;i++){
        ft=ft*i;
    }

    return ft;
}
int per(int n , int r){
    if(r>n || r<0 ){
      cout<<"invalid";
    }
    int npr = fact(n)/(fact(n-r)*fact(r));
    cout<<"permutation : "<<npr;
    return 0;
}
int main(){
    int n;
    cout<<"enter a value of n : ";
    cin>> n;
    int r;
    cout<<"enter a value of r : ";
    cin>>r;
    per(n,r);
    return 0;
}