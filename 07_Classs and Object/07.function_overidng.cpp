/*
Function Overiding happens when a dervided class provides the its own implementation of an inherited virtual function 

Virtual Function -> Virtual functions are usingd to archive runtime polymorphism 
                They allow C++ to select the correct override function at runtime when accessing an object through a base-class pointer or reference
*/
#include <iostream>
using namespace std;

class Device {
    public : 
        virtual void start() {
            cout << " General Electronic Devices \n ";
        }

        virtual ~Device() = default ; // desstructor automatically
};

class FPGA : public Device {
    public :
        void start() override {
            cout << " FPGA Development Board \n";
        }
};


class ESP32 : public Device {
    public :
        void start() override {
            cout << "ESP32 Microcontroller \n";
        }
};

int main() {
    FPGA board;
    ESP32 controller ;

    Device* ptr; // base class pointer , can point different derived class object 

    ptr = &board;
    ptr -> display();

    ptr = &controller;
    ptr -> display();

    return 0;
}
