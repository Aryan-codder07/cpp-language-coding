#include<iostream>
using namespace std;
int main(){
    int row;
    cout<<"enter a number of rows : ";
    cin>>row;
    int coloums;
    coloums = row;
    for(int i =0;i<row;i++){
        for(int j =0;j<coloums;j++){
            if(i==0 || j == coloums -1|| i ==row-1 || j ==0 ){
                cout<<" * ";
            }
            else{
                cout<<"  ";
            }

        }
        cout<<endl;
    }
    return 0;

}