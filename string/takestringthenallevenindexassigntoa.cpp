#include<iostream>
using namespace std;
int main(){
    string x;
    cout<<"enter a string : ";
    getline(cin,x);
    int n =x.length();
    for(int i =0;i<n;i++){
        if(i%2==0){
            x[i] = 'a';
        }
    }
    cout<<x;
    return 0;
}