#include<iostream>
using namespace std;
int main(){
    int cp ;
    cout<<"enter a cost price  : ";
    cin>>cp;
    int sp;
    cout<<"enter a sell price :";
    cin>>sp;
    if(sp>cp){
        cout<<"profit";
    }
    if(cp>sp){
        cout<<"loss";
    }
    if(cp==sp){
        cout<<"no profit no loss";
    }
    return 0 ;
}