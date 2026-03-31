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
    int ncr = fact(n)/(fact(n-r)*fact(r));
    return ncr;
}
int main(){
    int n;
    cout<<"enter a value of n : ";
    cin>> n;
    int r;
    cout<<"enter a value of r : ";
    cin>>r;
    for(int i = 1;i<=n;i++){
        for(int j = 0;j<=i;j++){
                cout<<per(i,j)<<" ";
        }
        cout<<endl;
    }
    
    return 0;
}