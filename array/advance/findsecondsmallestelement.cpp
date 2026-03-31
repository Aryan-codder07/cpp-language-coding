#include<iostream>
using namespace std;
int secondmin(int arr[] , int b){
    int firstmin = INT8_MAX;
    for(int i = 0 ;i<b;i++ ){
      if(arr[i]<firstmin){
        firstmin = arr[i];
      }
    }
    int secondmin0 = INT8_MAX;
    for(int i = 0 ;i<b;i++ ){
      if(secondmin0>arr[i] && arr[i]!= firstmin ){
        secondmin0 = arr[i];
      }
      
    }
     return secondmin0;
   }
int main(){
    int num;
    cout<<"enter a size of an array : ";
    cin>>num;
    int arr[num];
    int size = sizeof(arr)/4;
    for(int i=0;i<size;i++){
        cout<<"enter a array element : ";
        cin>>arr[i] ;
    }

   for(int i = 0;i<size;i++){
    cout<<"data is print ";
    cout<<arr[i]<<endl;
   }

   int minimum =secondmin(arr,size);
   cout<<"second minimum element of an array is : "<<minimum;
   return 0;
}