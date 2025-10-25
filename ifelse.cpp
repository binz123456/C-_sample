#include<iostream>
using namespace std;

int main() {
    int year;
    cout<<"enter a year";
    cin>>year;
    if(year%4 == 0 & year%100 !=0 || year%400 == 0)
    {
        cout<<year<<"is aleap year";

    }else
        cout<<year<<"is not aleap year";
return 0;
}