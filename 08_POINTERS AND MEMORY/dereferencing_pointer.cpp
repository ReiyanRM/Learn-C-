/*
Accessing the valu through the pointer 
*/

#include <iostream>
using namespace std;

int main () {

    int number = 10;
    int *ptr = &number ;

    cout << "Orginal Value : " << number << '\n';
    cout << "Value through Pointer : " << *ptr << '\n';
    
    //chnaging the value of number 
    *ptr = 75;
    cout << "Updated  Value : " << number << '\n'; // 75
    return 0;
}