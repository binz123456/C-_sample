
// // #include<iostream>

// // using namespace std;


// // int main(){
// // int a = 50; 
// // float b= 70.4; // Normal variable
// // int* p = &a; // Pointer storing address of a
// // float* ptr2 = &b;
// // string c = "hello";
// // string* ptr3 = &c;
// // cout << "Value of a: " << *p << endl;  // Dereferencing pointer (Output: 10)/// shows the value
// // cout << "Address of a: " << p << endl; 
// // cout<<"value of b:"<<*ptr2<<endl;
// // cout<<"address of b:"<<ptr2<<endl;


// // cout<<"value of c:"<<*ptr3<<endl;
// // cout<<"address of c:"<<ptr3<<endl;
// // // Address stored in pointer // shows thw address
// // }



// #include <iostream>
// using namespace std;

// // int main() {
// //     int num = 42;
// //     int* ptr = &num;  // Pointer stores address of num

// //     cout << "Value of num: " << num << endl;
// //     cout << "Address of num: " << &num << endl;
// //     cout << "Pointer value (Address stored in ptr): " << ptr << endl;
// //     cout << "Dereferencing ptr (Value at address): " << *ptr << endl;

// //     return 0;
// // }


// int main(){

//     int* arr = new int[10];
    
//     for(int i=0; i <10; i++){

//         arr[i] = i*2;

//         cout<<"dynamically allocated array:"<<arr[i]<<endl;
//     }

    

//     delete [] arr;

//     cout<<"dynamically allocated value:"<<*arr<<endl;

//     return 0;
// }

#include <iostream>
using namespace std;

void square(int& x) {  // Reference parameter (modifies original variable)
    x = x * x;
}

int main() {
    int num = 4;
    square(num);
    cout << "Squared value: " << num << endl;  // Output: 16
    return 0;
}
