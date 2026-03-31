#include<iostream>
using namespace std;
int sumarray(int arr[],int sz){
    int sum = 0;
    for(int i = 0;i<=sz;i++){
       if(i<sz) {sum= sum + arr[i];}
    }

    return sum;
}
int main(){
    int arr[5];
    int size = sizeof(arr)/4;
    cout<<"size of array : "<<size<<endl;
    for(int i = 0;i<5;i++){
        cout<<"enter a array element : ";
        cin>>arr[i];
    }

    for(int i = 0;i<5;i++){
        cout<<"array element is : ";
        cout<<arr[i]<<" "<<endl;

    }

    cout<<endl;
    cout<<endl;
    cout<<endl;
    cout<<endl;

    int sc =sumarray(arr ,size);
    cout<<"sum of array is : "<<sc;
    return 0;
}