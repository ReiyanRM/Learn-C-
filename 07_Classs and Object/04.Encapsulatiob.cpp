/*
Encapsulation mean combining data and functions inside a class while controlling access to the internal data

public -> Acessible form outside the class
private -> Accessible only inside the class and its friend (data hiding)
protected -> Accessible inside the class and derived classes

*/

#include <iostream>
using namespace std;

class VoltageSensor {
    private :
        float voltage ;

    public :

    void setVoltage(float value) {
        if (value >= 0 && value <= 5 ) {
            voltage = values;
        } else {
            cout << 'Invalid Voltage \n';
        }
    }

    float getVoltage(){
        return voltage;
    }
};

int main() {
    VoltageSensor Sensor;

    Sensor.setVoltage(3.3);
    cout << 'Voltage = ' << Sensor.getVoltage() << endl ; //we can not access sensor.voltage bcz it is private
    return 0;
}