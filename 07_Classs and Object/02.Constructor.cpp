/*
A Constructor is a special member function that runs automatically when an object created.
It name must be same as the class name , and it has no retur type.
*/

#include <iostream>
using namespace std;

class FPGA {
    public : 
    int frequency ;

    FPGA() {
        frequency = 100 ; // this will be the initializattion value 
        cout << "FPGA Object is created ! " << endl;
    }

    void display() {
        cout << "Frequency : " << frequency << "MHz \n";
    }
};

int main() {
    FPGA board ; // when this cde execute the initilization done , FPGA()
    board.display();
    board.frequency = 200 ;
    board.display();

    return 0;
}

