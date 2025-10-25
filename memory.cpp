// #include <iostream>
// #include <memory>  // Include smart pointers
// using namespace std;

// int main() {
//     unique_ptr<int> ptr = make_unique<int>(10);  
//     cout << *ptr << endl;  // Prints 10 (automatically deleted)

//     return 0; // No need to use `delete`
// }


//SMART POINTERS - DELETE MEMORY AUTOMATICALLY

#include <iostream>
// #include <memory>  // Required for smart pointers

using namespace std;

// class Car {
// public:
//     Car() { cout << "Car Created 🚗" << endl; }
//     ~Car() { cout << "Car Destroyed 💥" << endl; }
//     void drive() { cout << "Driving the car! 🏎️" << endl; }
// };

// int main() {

//     unique_ptr<Car> myCar = make_unique<Car>();  // Creates a Car object
//     myCar->drive();  // Call a method

//     // No need to delete the object; it will be deleted automatically!
//     return 0;
// }


// class Bike {
//     public:
//     Bike(){
//         cout<<"bike created"<<endl;
//     }
//     ~Bike(){
//         cout<<"bike destroyed"<<endl;
//     }
//     void run(){
//         cout<<"bike driving";
//     }
// };

// int main(){

//     unique_ptr<Bike> mybike = make_unique<Bike>();

//     //for arrrays

//     unique_ptr<int[]> arr  = make_unique<int[]>(5);
//     mybike->run();
// }

// #include <iostream>
// #include <memory>
// using namespace std;

class Book {
public:
    Book(string name) { cout << name << " Book Created 📖" << endl; }
    ~Book() { cout << "Book Destroyed 💥" << endl; }
};

int main() {
    shared_ptr<Book> book1 = make_shared<Book>("C++");
    {
        shared_ptr<Book> book2 = book1;  // Now book1 and book2 share ownership
        cout << "Inside book2 📚" << endl;


        shared_ptr<Book> book3 = book1;
        cout<<"inside book 3"<<endl;
    }  // book2 goes out of scope, but book1 still exists

    cout << "Outside block 🏠" << endl;

    return 0;  // book1 goes out of scope -> book is deleted
}
