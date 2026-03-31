#include<iostream>
using namespace std;
int main(){
    string x;
    cout<<"enter a string : ";
    getline(cin,x);
    int n =x.length();
    int count =0;
    for(int i = 0 ;i<n;i++){
        if(x[i]=='a' || x[i]=='e'|| x[i]=='i'|| x[i]=='o'|| x[i]=='u' ){
            count++;
        }

    }
    cout<<count;
    return 0;
}