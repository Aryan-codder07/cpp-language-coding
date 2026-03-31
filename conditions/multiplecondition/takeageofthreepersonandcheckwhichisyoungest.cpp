#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter first person age : ";
    cin>>a;
    int b;
    cout<<"enter second person age : ";
    cin>>b;
    int c;
    cout<<"enter third person age : ";
    cin>>c;
    if(a>b && a>c){
        cout<<"first person is youngest ";
    }
    else if(b>c && b>a){
        cout<<"second person is youngest ";
    }
    else{
        cout<<"third person is youngest ";
    }
    return 0;

}