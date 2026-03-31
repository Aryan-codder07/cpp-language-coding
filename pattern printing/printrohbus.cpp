#include<iostream>
using namespace std;
int main(){
    int row;
    cout<<"enter a number of rows :";
    cin>>row;
    int coloum;
    cout<<"enter a number of coloum :";
    cin>>coloum;
    for(int i = 0;i<row;i++){
        for(int j=0;j<row-1-i;j++){
            cout<<"   ";
        }
        for(int j=0;j<coloum;j++){
            cout<<" *";
        }
        cout<<endl;
    }
    return 0;
}