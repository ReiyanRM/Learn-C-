/*
Inheritance allows one class to  acquie properties and functions from another class
Base Class , Derived Class 
*/

#include <iostream>
using namespace std;

// Base class
class ElectronicDevice{
    public : 
         void PowerOn(){
            cout << "Device Powered ON \n";
         }
};


//derived classs9 ALL Base class function included 
class FPGA : public ElectronicDevice {
    public :
    void configure() {
        cout << "FPGA configuration started \n";
    }
};

int main() {
    FPGA board;

    board.PowerOn();
    board.configure();

    return 0;
}

