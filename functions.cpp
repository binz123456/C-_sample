#include<iostream>
using namespace std;

// int square(int n);

// int main(){

//    int me = square(5);
//    cout<<me;

// }

// int square(int n){
//    return n*n;
   
// }


void hello{
    cout<<"helllo from function pointer"
}


int main(){
    void (funcPtr)();
    funcPtr = hello
}

