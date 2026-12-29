/*
 A null pointer does not point to a valid object
*/

#include <iostream>
using namespace std;

int main () {

    int *ptr = nullptr ;

    if (ptr == nullptr) {
        cout << "Pointer is empty." << '\n';
    }

    int number = 100;
    ptr = &number ;

    if (ptr != nullptr) {
        cout << "value : " << *ptr << '\n' ;
    }

    return 0;
}