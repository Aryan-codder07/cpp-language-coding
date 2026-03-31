#include<iostream>
using namespace std;
int main(){
    int rollsize;
    cout<<"enter a number of rows  : ";
    cin>>rollsize;
    int subjectsize;
    cout<<"enter a number of couloms : ";
    cin>>subjectsize;
    int arr[rollsize][subjectsize];
    for(int i = 0 ;i<rollsize;i++){
        cout<<"enter the roll and then enter marks in subject : "<<endl;
        for(int j =0;j<subjectsize;j++){
        cin>>arr[i][j]; }}
    cout<<"final list is : "<<endl;
    for(int i = 0 ;i<rollsize;i++){
       for(int j =0;j<subjectsize;j++){
            cout<<arr[i][j]<<"  "; }
          cout<<endl;  
        }
    return 0;
}