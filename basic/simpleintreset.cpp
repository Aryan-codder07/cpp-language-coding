#include<iostream>
using namespace std;
int main(){
    int p;
    cout<<"enter a principle value : ";
    cin>>p;
    int r;
    cout<<"enter a rate value : ";
    cin>>r;
    int t;
    cout<<"enter a time period : ";
    cin>>t;
    int si;
    si = (p*r*t)/100;
    cout<<"value of si : "<<si;
    return 0;




}