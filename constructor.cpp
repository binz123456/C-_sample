#include <iostream>
using namespace std;

class Car {
public:
    string *brand;

    // Constructor
    Car(string b) {
        brand = new string(b);  // Dynamically allocated using "new"
        cout << "Car brand: " << *brand << endl;
    }

    // Destructor
    ~Car() {
        delete brand;  // Free dynamically allocated memory
        cout << "Car object destroyed!" << endl;
    }
};

int main() {
    // Car *car1 = new Car("Mercedes");  

    Car *newobj = new Car("tesla");
    
    // Dynamic allocation

    // Car car1("tesla");
    delete newobj;  // Manually deleting object (Destructor is called)
    return 0;
}
