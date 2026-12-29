#include <iostream>
#include <string>

int main() {
    // Example values from a simple electrical calculation.
    float voltage = 3.3f;             // Voltage in volts
    double current = 0.025678;       // Current in amperes
    const char currentUnit = 'A';
    const char voltageUnit = 'V';
    const char powerUnit = 'W';

    double power = voltage * current;

    std::cout << "Simple Electrical Calculation" << '\n';
    std::cout << "Current: " << current << ' ' << currentUnit << '\n';
    std::cout << "Voltage: " << voltage << ' ' << voltageUnit << '\n';
    std::cout << "Power:   " << power << ' ' << powerUnit << '\n';

    // A few more data type examples
    int numberOfTests = 5;
    bool testPassed = true;
    std::string projectName = "C++ Practice";

    std::cout << "\nOther variables" << '\n';
    std::cout << "Number of tests: " << numberOfTests << '\n';
    std::cout << "Test passed: " << std::boolalpha << testPassed << '\n';
    std::cout << "Project: " << projectName << '\n';

    std::cout << "Size of voltage variable: "
              << sizeof(voltage) << " bytes" << '\n';

    return 0;
}

/*
    COMMON DATA TYPES

    int       Whole numbers, for example 10 or -3.
    float     Floating-point numbers, for example 3.3f.
    double    Floating-point numbers with typically more precision.
    char      One character, for example 'A'.
    bool      true or false.
    string    Text, for example "Hello".

    BASIC VARIABLE SYNTAX

    data_type variable_name = value;

    ARITHMETIC OPERATORS

    +  Addition
    -  Subtraction
    *  Multiplication
    /  Division
    %  Remainder (for integer operands)

    COMPARISON OPERATORS

    ==  Equal to
    !=  Not equal to
    >   Greater than
    <   Less than
    >=  Greater than or equal to
    <=  Less than or equal to

    OTHER usingFUL IDEAS

    sizeof(variable) gives the object's size in bytes.
    const makes a variable read-only after initialization.
    ++ increases a value by one; -- decreases it by one.
*/
