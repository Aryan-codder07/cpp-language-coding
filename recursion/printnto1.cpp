#include<iostream>
using namespace std;
int print(int num){
    if(num ==0){
        return 1;
    }
    cout<<num<<endl;
    print(num-1);
    return 0;
}
int main(){
    int num;
    cout<<"enter a number : ";
    cin>>num;
    print(num);
    return 0;
    

}