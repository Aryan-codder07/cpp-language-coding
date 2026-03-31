#include<iostream>
using namespace std;
int changearray(int arr[]){
    arr[3] = 0;
     for(int i = 0;i<5;i++){
        cout<<"array element is : ";
        cout<<arr[i]<<" "<<endl;
    }
    return 0;


}
int main(){
    int arr[5];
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


    changearray(arr);
    return 0;
}