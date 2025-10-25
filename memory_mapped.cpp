#include <iostream>
#include <cstdint>  // For fixed-width integer types

using namespace std;

//the main aim is to read/write to hardware registers
//we use pointers to access the mmeory of these hardware registers
//this mmeory portion may be something that controls the hardware
//what are hardware registers>? --- hardware devices expose them as hardware registers
//they are mappe to a set of memory addresses

// int main() {
//     // 1. Define the base address (for example, a fake base address for a device)
//     uintptr_t baseAddress = 0x40000000;  // A random base address, just for illustration

    
//     // 2. Define the register offset (for example, the control register of the device)
//     uintptr_t controlRegisterOffset = 0x04;  // Assume the control register is 4 bytes from the base address
    
//     // 3. Create a pointer to this memory-mapped register
//     uint32_t* controlRegister = reinterpret_cast<uint32_t*>(baseAddress + controlRegisterOffset);

//     // uint32_t *controlRegisterpointer = reinterpret_cast<uint32_t*>(baseAddress + controlRegisterOffset);
    
//     // 4. Read the value from the register
//     uint32_t regValue = *controlRegister;
//     cout << "Control Register Value: " << regValue << endl;
    
//     // 5. Write a new value to the register
//     *controlRegister = 0x1;  // Assume 0x1 is the command to turn the device on
//     cout << "Control Register updated to: " << *controlRegister << endl;
    
//     return 0;
// }


//define the memory address for motor control registers 

#define MOTOR_SPEED_REGISTER 0x40010000// speed 
#define MOTOR_STATUS_REGISTER 0x40010004  // for checking the status on or off

//now defin ethe pointer

//pointers to simulate the accees to the registers

int main(){
uint32_t*  motorSpeed = reinterpret_cast<uint32_t*>(MOTOR_SPEED_REGISTER);
uint32_t*  motorStatus = reinterpret_cast<uint32_t*>(MOTOR_STATUS_REGISTER);


motorSpeed* = 32;
cout<<"motorSpeed is"<<motorSpeed*<<endl;

motorStatus* = 1;
cout<<"motorStatus running:"<<endl;

motorStatus* = 0;
cout<<"motorStatus stopped:"<<endl;

return 0;
}