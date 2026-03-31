#include<iostream>
using namespace std;
int main(){
    int row;
    cout<<"enter a number of rows : ";
    cin>>row;
    for(int i =0;i<row;i++){
        for(int j =0;j<=i;j++){
           if(i%2!=0){
            cout<<(char)(j+65)<<" ";
            
           }
           else{
            cout<<j+1<<" ";
           }

        }
        cout<<endl;
    }
    return 0;

}