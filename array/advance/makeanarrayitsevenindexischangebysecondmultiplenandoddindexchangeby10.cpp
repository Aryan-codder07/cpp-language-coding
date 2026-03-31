#include<iostream>
using namespace std;
int update(int arr[],int num){
    for(int i = 0 ;i< num;i++){
        if(i%2==0 ){
            arr[i]=arr[i]+10;
        }
        else{
            arr[i]=arr[i]*2;
        }
    }

    for(int i = 0;i<num;i++){
        cout<<"array elements are : ";
        cout<<arr[i]<<endl;
    }
    return 0;
}
int main(){
    int num;
    cout<<"enter a number : ";
    cin>>num;

    int arr[num];
    for(int i = 0;i<num;i++){
        arr[i] = i*i;
    }

    for(int i = 0;i<num;i++){
        cout<<"array element is at index "<<i<<" : ";
        cout<<arr[i]<<endl;
    }

    update(arr,num);

    return 0;
}