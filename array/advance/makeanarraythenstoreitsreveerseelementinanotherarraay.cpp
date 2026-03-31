#include<iostream>
using namespace std;
int addarray(int arr[],int size){
    int art[size];
    for(int i = 0;i<size;i++){
          art[size-1-i]= arr[i];
}

    for(int i = 0;i<size;i++){
        cout<<"new array reverse element are : ";
        cout<<art[i]<<endl;
    }

    return 0;
}
int main(){
    int num;
    cout<<"enter a size of an array : ";
    cin>> num;
    int arr[num];
    int size = sizeof(arr)/4;
    for(int i = 0 ; i <num;i++){
        cout<<"enter a "<<i+1<<" element of an array :  ";
        cin>>arr[i];
    }
    for(int i = 0 ; i <num;i++){
        cout<<"array element are  :  ";
        cout<<arr[i]<<endl;
    }

    addarray(arr,size);
    return 0;
}