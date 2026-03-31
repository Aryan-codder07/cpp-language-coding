#include<iostream>
using namespace std;
int main(){
    int row;
    cout<<"enter a number of rows : ";
    cin>>row;
    for(int i =0;i<row;i++){
        for(int j =0;j<(row+1-i);j++){
            cout<<i+1<<" ";

        }
        cout<<endl;
    }
    return 0;

}