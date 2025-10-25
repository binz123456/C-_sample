//single function that works for every data types

#include<iostream>
using namespace std;

// template <typename T>


// //return type and data type is given as T
// T findMax(T a, T b){
//     return (a>b) ? a:b;
// }

// int main() {
//     cout<< "max of 3 and 7: " <<findMax(3,7)<<endl;
//     cout<<"max of 10.6 and 11.4: " <<findMax(10.8,11.4)<<endl;
//     cout<<"max of and b"<<findMax('a', 'z')<<endl;

//     return 0;

// }


// template<typename T>
// T printMax( T a, T b){
//     return (a>b) ? a:b ;
// }

// int main(){
//    cout<<" maximum value is:" << printMax(10.23, 45.67);

//    return 0;
// }



//tem[lete with multiple parameters

// template <typename T1, typename T2>
// void printData(T1 a, T2 b){
//     cout<<"first: "<<a<<", second: "<<b<<endl;

// }

// int main(){
//     printData(10, 3.14);
//     printData("hello", 42);
// }

//class template


// template<typename T>// T i s aplaceholder any data type
// class Box{
//     private:
//     T value; // value is aprivate variable// this line means that value can be variable  of any time

    // public:
    // Box(T v){ value =v;}// constructor to initialize the value
    
    // void show(){cout<<"value:"<<value<<endl;}
        
    // };

    // int main(){

    //     Box <int> intBox(10);//intBox object is created
    //     Box <float> floatBox(11.2);
    //     Box <string> stringBox("Hello");

    //     intBox.show();
    //     floatBox.show();
    //     stringBox.show();

    //     return 0;




template<typename T>
class printer{
    public:
    void print(T value){
        cout<< "the value is: "<<value<<endl;

    }
};

template<>
class printer<char>{
    public:
    void print(char* value){
        cout<<"the value is: "<<value<<endl;
    
    }
};

int main(){

    printer<int> p1;
    p1.print(100);
    printer<float> p3;
    p3.print(100.12);
    printer<char*> p2;
    p2.print("hello");


}