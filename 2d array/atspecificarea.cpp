#include<iostream>
using namespace std;
int main(){
    int row = 6;
    int coloum = 6;
    int arr[row][coloum];
    for(int i = 0;i<row;i++){
        for(int j =0;j<coloum;j++){
            arr[i][j]= i+j;
        }
    }

    for(int i = 0;i<row;i++){
        for(int j=0;j<coloum;j++){
            cout<<arr[i][j]<<"  ";
        }
        cout<<endl;
    }
    int sum = 0;
    for(int i = 2;i<row;i++){
        for(int j=2;j<4;j++){
            sum = sum + arr[i][j];}
        cout<<endl;
    }

    cout<<" sum is : "<<sum;

    return 0;

}
