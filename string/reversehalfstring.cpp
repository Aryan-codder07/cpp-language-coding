#include<iostream>
using namespace std;
#include<algorithm>
int main(){
    string p ;
    cout<<"enter a string : ";
    getline(cin,p);
    reverse(p.begin()+1,p.begin()+5);
    cout<<p;
    return 0;
}