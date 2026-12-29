#include <iostream>

int main() {
    int temperature;

    std::cout << "Enter the temperature in degrees Celsius: ";
    std::cin >> temperature;

    if (temperature > 30) {
        std::cout << "It is a warm day." << '\n';
    } else if (temperature >= 20) {
        std::cout << "The temperature is moderate." << '\n';
    } else {
        std::cout << "It is a cool day." << '\n';
    }

    // A switch statement is usingful when checking fixed choices.
    int option;
    std::cout << "\nChoose a mode (1 = Start, 2 = Stop): ";
    std::cin >> option;

    switch (option) {
        case 1:
            std::cout << "System started." << '\n';
            break;

        case 2:
            std::cout << "System stopped." << '\n';
            break;

        default:
            std::cout << "Unknown option." << '\n';
            break;
    }

    return 0;
}

/*
    if / else if / else
        using these when a program needs to make decisions based
        on conditions.

    switch
        usingful when comparing one value against several fixed cases.

    break
        Exits the switch. Without it, execution can continue into
        the next case (this is called fall-through).
*/
