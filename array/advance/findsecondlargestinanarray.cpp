#include<iostream>
using namespace std;
int secondmax(int arr[] , int b){
    int firstmax = INT8_MIN;
    for(int i = 0 ;i<b;i++ ){
      if(firstmax<arr[i]){
        firstmax = arr[i];
      }
    }
    int secondmax0 = 0;
    for(int i = 0 ;i<b;i++ ){
      if(firstmax>arr[i] && arr[i]!= firstmax ){
        secondmax0 = arr[i];
      }
    }
    return secondmax0;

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

   int maximum =secondmax(arr,size);
   cout<<"maximum element of an array is : "<<maximum;
   return 0;
}