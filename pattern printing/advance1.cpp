#include<iostream>
using namespace std;
int main(){
    int row;
    cout<<"enter a number of rows : ";
    cin>>row;
    int mid = (row/2)+1;

    for(int i =0;i<=row;i++){
        for(int j =0;j<row;j++){
            if(i==mid || j ==mid ){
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