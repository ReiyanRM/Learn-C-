/*

new -> allocates memory and creates an object
delete -> destroys the object and releases its allocated memory 
*/

#include <iostream>
using namespace std;

int main() {

    //dynamically allocate an integer 
    int *ptr = new int;

    //store the value
    *ptr = 500;
    
    //release the allocated memory
    delete ptr ;

    // avoid usieng the aold pointer 

    ptr = nullptr;
    return 0;
    
}