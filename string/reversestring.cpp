#include<iostream>
using namespace std;
#include<algorithm>
int main(){
    string x;
    cout<<"enter a string : ";
    getline(cin,x);
    int w =x.length();
    reverse(x.begin() ,x.end());

    cout<<x;
    return 0;
}