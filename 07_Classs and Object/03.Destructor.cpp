/*
A destructor runs automatically when an object is destroyed . It has the class name preceded by ~ ;

Destructors are espeecially usingfull for releasing resources such as dynmically allocated memory and file handles

*/

#include <iostream>
using namespace std;

class FPGA {
    public: 

    FPGA() {
        cout << "object created \n";
    }

    ~FPGA() {
        cout<< "object destroyed \n";
    } 

};

int main() {
    FPGA board ;
    return 0;
}