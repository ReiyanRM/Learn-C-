/*
A Class is a bluorint or a template to create objects

*/

#include <iostream>
#include <string>

using namespace std ;

class FPGA {
    public :
    string board_name;
    int clock_frequency;

    void display() {
        cout << "Board : " << board_name << endl;
        cout << "Clock : " <<clock_frequency << endl ;
    }
};

int main() {

    FPGA board1;

    board1.board_name ="Zynq";
    board1.clock_frequency = 100 ;

    board1.display();
    retur 0;
}
