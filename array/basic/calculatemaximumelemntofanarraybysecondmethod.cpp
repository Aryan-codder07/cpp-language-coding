#include<iostream>
using namespace std;
int max(int arr[] , int b){
    int max = INT8_MIN;
    for(int i = 0 ;i<b;i++ ){
      if(max<arr[i]){
        max = arr[i];
      }
    }

    return max;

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

   int maximum =max(arr,size);
   cout<<"maximum element of an array is : "<<maximum;
   return 0;
}