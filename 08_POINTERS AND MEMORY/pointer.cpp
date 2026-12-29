/*

*pointer :- Access the vlaue stored at the pointed-to address

A pointer is a variable taht store the addresss of another object

data_type *pointer_name;
*/

#include <iostream>
using namespace std;

int main() {
    int number = 100;
    int *ptr = &number ; //  Pointer store the address of number , not the value ;

    cout << "Number : " << number << endl;
    cout << "Address of Number : " << &number << '\n';
    cout << "Pointer Value : " << *ptr << '\n';  // this will give the value as 100 , ptr will give the address ;

    return 0;
}