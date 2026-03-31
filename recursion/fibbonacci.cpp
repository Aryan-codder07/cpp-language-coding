#include<iostream>
using namespace std;
int fibbo(int num){
        if(num<=0){
            return 1;
        }

       int fibo= fibbo(num-1)+fibbo(num-2) ;
       return fibo;
    }

   

int main(){
    int num;
    cout<<"enter a number : ";
    cin>>num;
    int result;
    result = fibbo(num);
    cout<<result;
    return 0;

}