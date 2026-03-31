#include<iostream>
using namespace std;
int check(char arr[],int size){
    int flag = 1;
    for(int i=0;i<(size/2);i++){
        if(arr[i]!=arr[size-1-i]){
            flag =0;
            break;
        }
        else{
            flag = 1;
            }
    }

    if(flag ==1){cout<<"word is palindrome";}
       else  {  cout<<"word is not palindrome";}
    return 0;
}
int main(){
    int size;
    cout<<"enter a size of an array : ";
    cin>>size;
    char arr[size];
    for(int i = 0;i<size;i++){
        cout<<"enter an array element : ";
        cin>>arr[i];
    }
    // for(int i = 0;i<size;i++){
    //     cout<<"an array element are : ";
    //     cout<<arr[i]<<endl;
    // }

    check(arr,size);
    return 0;
}