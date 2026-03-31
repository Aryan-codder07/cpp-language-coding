#include<iostream>
using namespace std;
int main(){
    int row;
    cout<<"enter a number of rows : ";
    cin>>row;
    int coloum;
    cout<<"enter a number of colums : ";
    cin>>coloum;
    int arr[row][coloum];
    for(int i = 0;i<row;i++){
        for(int j =0;j<coloum;j++){
            arr[i][j]= 10;
        }
    }

    for(int i = 0;i<row;i++){
        for(int j=0;j<coloum;j++){
            cout<<arr[i][j]<<"  ";
        }
        cout<<endl;
    }

    return 0;

}