#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter a first number :";
    cin>>a;
    int b;
    cout<<"enter a second number :";
    cin>>b;
    int c;
    cout<<"enter a third number :";
    cin>>c;
    if(a>b && a>c){
        cout<<"first number is greater ";
    }

    else if ( b>a && b>c){
        cout<<"second number is greater ";
    }

    else {
        cout<<"third number is greater ";

    }

    return 0;

}