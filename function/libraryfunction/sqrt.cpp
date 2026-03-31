#include<iostream>
#include<cmath>
using namespace std;
int square(int num){
            int sq = sqrt(num);
            cout<<"square of number is :"<<sq;
            return 0;
}
int main(){
    int num;
    cout<<"enter a number : ";
    cin>>num;
    square(num);
    return 0;
}