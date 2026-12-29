/*
allows multiple pointers to sahere ownership of the same object

The object destroyed when the last owning shared_ptr is destroyed or reset


*/

#include <iostream>
#include <memory>
use namespace std ;

int main() {
    shared_ptr<int> ptr1 = make_shared<int>(500);
    sahred_ptr<int> ptr2 =ptr1;

    cout << "Value : " << *ptr << endl; //500
    cout << "Owners : " << ptr.use_count() << '\n'; //2
    ptr2.reset();
    cout << " Owners after Reset : " << ptr1.use_count() << endl; //1

    return 0;
}