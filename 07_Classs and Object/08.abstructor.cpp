/*
Abstructor ->An abstructor class is a class that can not be instantiated directly
*create a abstract class using at least one pure virtual function, declare using = 0
*/

#include <iostream>
using namespace std;

class SignalGenerator {
    public :

    virtual void generateSignal() =0 ;

    virtual ~SignalGenerator =default ;

};

class Squarewave : public SignalGenerator {
    public : 
    void generateSignal() override {
        cout << "Generating Square Waves \n";
    }
};

class Sinewave : public SignalGenerator {
    public : 
    void generateSignal() override {
        cout << "Generating Sine Wave \n";
    }
};

int main() {
    Squarewave square;
    Sinewave sine;

    square.generateSignal(); // ca not to do signalGenerator generator;
    sine.generateSignal();

    return 0;
}