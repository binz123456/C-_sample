#include<iostream>
using namespace std;

class animal{
    public:
    void eat(){
        cout<<"i can eat"<<endl;
    }
};

class dog:public animal{
    public:
    void bark(){
        cout<<"i can bark"<<endl;
    }
};

int main(){
    dog mydog;
    mydog.eat();
    mydog.bark();


    return 0;
}