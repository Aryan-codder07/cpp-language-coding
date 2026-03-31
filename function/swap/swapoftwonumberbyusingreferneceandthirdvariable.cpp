#include<iostream>
using namespace std;
int swap(int *num1,int *num2){
    int temp ;
    temp = *num1;
    *num1 =*num2;
    *num2 = temp;
   
    return *num1,*num2;
}
int main(){
    int num1 ;
    cout<<"enter a first number : ";
    cin>>num1;
    int num2 ;
    cout<<"enter a second number : ";
    cin>>num2;
    swap(num1,num2);
    cout<<"after swapping first nubmer is : "<<num1<<endl;
    cout<<"after swapping second number is : "<<num2;
    return 0;

}