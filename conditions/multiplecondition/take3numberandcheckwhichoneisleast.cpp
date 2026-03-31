#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter a first side :";
    cin>>a;
    int b;
    cout<<"enter a second side :";
    cin>>b;
    int c;
    cout<<"enter a third side :";
    cin>>c;
    if(a<b && a<c){
        cout<<"first number is smaller ";
    }
    else if(b<a && b< c){
        cout<<"second number is smaller ";
    }
    else {
        cout<<"third number is smaller ";
    }
    return 0;
}