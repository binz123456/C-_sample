// // // #include <iostream>
// // // #include <string>

// // // using namespace std;

// // // class MyHome {
// // // public:
// // //     string addressHouse;
    
// // //     // Constructor
// // //     MyHome(string addr) : addressHouse(addr) {}

// // //     // Copy constructor (Deep Copy)
// // //     MyHome(const MyHome& other) : addressHouse(other.addressHouse) {
// // //         cout << "Copy constructor called: Copying house at " << addressHouse << endl;
// // //     }
// // // };

// // // int main() {
// // //     MyHome house1("123 Main St");  // Original house
// // //     MyHome house2 = house1;  // Copying the house (expensive!)

// // //     cout << "House2 Address: " << house2.address << endl;
// // //     return 0;
// // // }



// // #include <iostream>
// // #include <string>
// // #include <utility>  // For std::move

// // using namespace std;

// // class House {
// // public:
// //     string address;

// //     // Constructor for initializing House 
// //     House(string addr) : address(addr) {}


// // House(House&& other) : address(move(other.address)){
// //     cout<<"moved to"<<address;
// // }
// //     // Move Constructor
// //     // House(House&& other) noexcept : address(move(other.address)) {
// //     //     cout << "Move constructor called: Transferring ownership of " << address << endl;
// //     // }
// // };

// // int main() {
// //     House house1("123 Main St");   // Original house
// //     House house2 = move(house1);   // Move ownership

// //     cout << "House1 Address: " << house1.address << endl;  // house1 is now empty
// //     cout << "House2 Address: " << house2.address << endl;  // house2 owns the house now
// //     return 0;
// // }


// //rvalue --- temporrary value that has no name eg : int x= 10, 10 is the r value here

// //r value reference && -- used to move data from temporray objects instead of copying


// #include <iostream>
// using namespace std;

// void showValue(int& x) { cout << "Lvalue reference: " << x << endl; }
// void showValue(int&& x) { cout << "Rvalue reference: " << x << endl; }


// //showValue(int&& x) --- accepts only temporray values
// int main() {
//     int a = 50;
//     showValue(a);     // Calls Lvalue reference function
//     showValue(60);    // Calls Rvalue reference function (temporary value)

//     return 0;
// }

// //when you want to transfer the ownership of a resource, instead of copying it, we use std::move(


// )


//exmaple for moving a string

#include<iostream>
#include<string>

using namespace std;


class Example{

public:
string data;

Example(string str) : data(move(str)){}

void show() {cout<<"data:"<<data;}

};

int main(){
    string myString = "hello";
    Example obj(move(myString));
  cout << "After move, myString: " << myString << endl;
    obj.show();
    return 0;
}
