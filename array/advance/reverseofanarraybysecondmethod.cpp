#include<iostream>
using namespace std;
void addarray(int arr[],int size){
    for(int i = 0;i<(size/2);i++){
         int temp;
         temp = arr[i];
         arr[i]=arr[size-1-i];
         arr[size-i-1]=temp;}

    for(int i = 0;i<size;i++){
        cout<<"new array reverse element are : ";
        cout<<arr[i]<<endl;
    }

    
}
int main(){
    int num;
    cout<<"enter a size of an array : ";
    cin>> num;
    int arr[num];
    for(int i = 0 ; i <num;i++){
        cout<<"enter a "<<i+1<<" element of an array :  ";
        cin>>arr[i];
    }
    // for(int i = 0 ; i <num;i++){
    //     cout<<"array element are  :  ";
    //     cout<<arr[i]<<endl;
    // }

    addarray(arr,num);
    return 0;
}