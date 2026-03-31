#include<iostream>
using namespace std;
int min(int arr[] , int b){
    int min = INT8_MAX;
    for(int i = 0 ;i<b;i++ ){
      if(min>arr[i]){
        min = arr[i];
      }
    }

    return min;

}
int main(){
    int num;
    cout<<"enter a size of an array : ";
    cin>>num;
    int arr[num];
    int size = sizeof(arr)/4;
    for(int i = 0;i<size;i++){
        cout<<"enter a array element : ";
        cin>>arr[i] ;

    }

  for(int i = 0;i<size;i++){
    cout<<"data is print ";
    cout<<arr[i]<<endl;
  }

   int minimum =min(arr,size);
   cout<<"minimum element of an array is : "<<minimum;
   return 0;
}