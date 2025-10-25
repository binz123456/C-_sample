#include<iostream>
using namespace std;

class Animal{
    public: virtual  void makeSound(){
        cout<<"some aninam sound"<<endl;

    }
};

class Dog: public Animal{
    public:
    void makeSound() override { // sice we are overriding a virtual function
        cout<<"bark bark"<<endl;
    }
};


int main(){


    //pointer to base class

    Animal* animalPtr;
    Dog mydog;

//base calss pointer points to the derived class object
    animalPtr =&mydog;

    animalPtr->makeSound();

    return 0;
}