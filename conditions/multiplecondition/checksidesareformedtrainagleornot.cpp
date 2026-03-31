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
    if(a<a+b && b<a+c && c<a+b){
        cout<<"valid triangle sides ";
    }
    else{
        cout<<"not valid triangle side ";
    }

    return 0;

}