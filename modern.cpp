// // #include <iostream>
// // #include <vector>

// // using namespace std;

// // // int main() {
// // //     // Instead of specifying the type explicitly, we use `auto`

// // //     vector<int> no ={1,5,8};



// // //     // std::vector<int> numbers = {1, 2, 3, 4, 5};

// // //     // for (i=0; i<n; i++)
    

// // //     for (auto i = no.begin(); i != no.end()   ;i++){
// // //         cout << *i <<" ";
// // //     }
// // //     // `auto` deduces the type of the iterator (std::vector<int>::iterator)
// // //     // for (auto it = numbers.begin(); it != numbers.end(); ++it) {
// // //     //     std::cout << *it << " ";  // Output: 1 2 3 4 5
// // //     // }
    
// // //     cout << endl;
    
// // //     // Even for simple types
// // //     auto x = "hello";  // `x` is automatically deduced to be of type `int`
// // //     cout << x << endl;  // Output: 42
    
// // //     return 0;
// // // }




// // int main() {
// //     vector<int> numbers = {1, 2, 3, 4, 5};  // Declare and initialize a vector of integers

// //     // // Lambda expression that prints each number
// //     // for_each(numbers.begin(), numbers.end(), [](int n) {
// //     //     cout << n << " ";  // Output: 1 2 3 4 5
// //     // });

// //     cout << endl;  // Print a newline for formatting

// //     // Lambda with capture (capturing variables from outer scope)
// //     int multiplier = 2;
// //     for_each(numbers.begin(), numbers.end(), [multiplier](int& n) {
// //         n *= multiplier;  // Multiply each element by `multiplier`
// //     });

// //     // Print modified numbers
// //     for (int n : numbers) {
// //         cout << n << " "  // Output: 2 4 6 8 10
// //     }

// //     int divider =4;
// //     for_each(numbers.begin(), numbers.end(), [divider] (int& b){
// //         b /= divider;
// //     });

// //    for(int b : numbers){
// //     cout<<b<<" ";
// //    }
// //    return 0;

// // }




// #include <iostream>
// #include <vector>
// using namespace std;

// class MyClass {
// public:
// //a vector of integers data type  is defined with name "data"
//     vector<int> data;

//     //move contsructor is defined
//     //constructor takes the vector as argumnet with name "vec"
//     //data(move(vec)) -- transfers the ownership of vec to data

//     // Constructor
//     MyClass(vector<int> vec) : data(move(vec)) { 
//         cout << "Move constructor called" << std::endl; 
//     }
    
//     // Move Assignment Operator
//     MyClass& operator=(MyClass&& other) {
//         if (this != &other) {
//             data = move(other.data);  // Move the data
//             cout << "Move assignment called" << std::endl;
//         }
//         return *this;
//     }
// };

// int main() {
//     vector<int> vec1 = {1, 2, 3, 4};
//     MyClass obj1(move(vec1));  // Move vec1 into obj1

//     // After the move, vec1 is in an unspecified state
//     cout << "Size of vec1: " << vec1.size() << endl;  // Output: 0
    
//     MyClass obj2 = move(obj1);  // Move obj1 into obj2
    
//     return 0;
// }



#include <iostream>
#include <string>

using namespace std;

class House {
public:
    string furniture;

    // Constructor
    House(string f) : furniture(move(f)) {  
        cout << "House constructed with furniture: " << furniture << endl;
    }

    // Move Constructor
    House(House&& other) noexcept : furniture(move(other.furniture)) {
        cout << "House moved! Furniture transferred.\n";
    }

    // Move Assignment Operator
    House& operator=(House&& other) noexcept {
        if (this != &other) {
            furniture = move(other.furniture);
            cout << "House move-assigned! Furniture transferred.\n";
        }
        return *this;
    }
};

int main() {
    House oldHouse("Sofa, Bed, TV");  // House with furniture
    House newHouse(move(oldHouse));   // Move furniture to new house

    cout << "Old house furniture: " << oldHouse.furniture << endl;  // Output: Empty or unspecified
    cout << "New house furniture: " << newHouse.furniture << endl;  // Output: "Sofa, Bed, TV"

    return 0;
}
