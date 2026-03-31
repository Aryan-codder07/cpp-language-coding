#include<iostream>
using namespace std;
int main(){
    int row;
    cout<<"enter a number of rows: ";
    cin>>row;
    int coloums;
    cout<<"enter a number of coloums: ";
    cin>>coloums;
    for(int i = 0;i<row;i++){
        for(int j = 0 ;j<=row-1-i;j++){
            cout<<"   ";
        }
        for(int j = 0 ;j<=i;j++){
            cout<<(char)(j+65)<<"  ";
        }
        
        cout<<endl;
    }
    
    
    
    
    return 0;
}