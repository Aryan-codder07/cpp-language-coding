#include<iostream>
using namespace std;
int store(int arr[],int size){
    for(int i = 0;i<size;i++){
        arr[i]=i*i;
    }

    for(int i = 0;i<size;i++){
    cout<<"array is print at index "<<i<<":  ";
    cout<<arr[i]<<endl;}
    return 0;

}
int main(){
    int arr[7];
    int size = sizeof(arr)/4;
    store(arr,size);
    return 0;
  }