/*
Exampple : int number = 25 ;

Here the value is stored in a occupated memory

*/
#include <iostream>
using namespace std ;

int main () {
    int number = 25;

    cout << "Value : " << number << endl;
    cout << "Memory Address : " << &number << '\n'; // Here the & will give us the addresss of the number stored

    return 0;
} 


