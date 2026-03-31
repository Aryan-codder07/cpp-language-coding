#include<iostream>
using namespace std;
int main(){
    int mark;
    cout<<"enter a marks of student : ";
    cin>>mark;
    if(mark <=100 && mark >= 80){
        cout<<"Grade 'A'";
    }
    else if(mark <80 && mark >= 60){
        cout<<"Grade 'B'";
    }
    else if(mark <60 && mark >= 40){
        cout<<"Grade 'c' ";
    }
    else {
        cout<<"Fail";
    }
    return 0;
}