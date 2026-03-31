#include<iostream>
using namespace std;
int count(int arr[], int size){
    int count = 0;
    for(int i = 0;i<size;i++){
        count ++;
    }

    cout<<"number of eleement in an array : "<<count;
    return 0;
}
int main(){
    int num;
    cout<<"enter a number : ";
    cin>>num;
    int arr[num];
        for(int i = 0;i<num;i++){
        arr[i] = i*i;}
        for(int i = 0;i<num;i++){
        cout<<"array element is at index "<<i<<" : ";
            cout<<arr[i]<<endl;
        }

        count(arr,num);
        return 0;



}