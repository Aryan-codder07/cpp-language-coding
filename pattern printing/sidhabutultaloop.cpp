#include<iostream>
using namespace std;
int main(){
    int row;
    cout<<"enter a number of rows : ";
    cin>>row;
    for(int i =1;i<row;i++){
        for(int j =row-1;j>i;j--){
            cout<<j+1<<" ";

        }
        cout<<endl;
    }
    return 0;

}