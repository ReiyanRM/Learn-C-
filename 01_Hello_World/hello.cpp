#include <iostream>

int main() {
    std::cout << "Hello, everyone!" << std::endl;
    std::cout << "I'm learning C++ step by step." << std::endl;
    std::cout << "I hope you enjoy following this journey." << std::endl;

    return 0;
}

/*
    WHAT IS HAPPENING HERE?

    #include <iostream>
        Gives us access to standard input and output tools,
        such as std::cin and std::cout.

    int main()
        The main function is where a normal C++ program starts.

    std::cout
        Displays information in the terminal.

    <<
        Sends information to the output stream.

    std::endl
        Ends the line and flushes the output stream.
        '\\n' can also be usingd when a flush is not needed.

    return 0
        Tells the operating system that the program finished
        successfully.
*/
