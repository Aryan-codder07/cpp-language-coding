#include<iostream>
using namespace std;
int difference(int arr[], int size){
    int evensum = 0;
    int oddsum = 0;
    for(int i = 0;i<size;i++){
      if(i%2==0){
        evensum = evensum + arr[i];
      }
      else{
        oddsum = oddsum + arr[i];
      }}
      int finalsum  = evensum- oddsum;

    cout<<"difference of even and odd index element is  : "<<finalsum;
    return 0;
}
int main(){
    int num;
    cout<<"enter a size of an array: ";
    cin>>num;
    int arr[num];
        for(int i = 0;i<num;i++){
            cout<<" enter an array element is at index "<<i<<" : ";
            cin>>arr[i];
        }
        for(int i = 0;i<num;i++){
        cout<<"array element is at index "<<i<<" : ";
            cout<<arr[i]<<endl;
        }

        difference(arr,num);
        return 0;

 

}