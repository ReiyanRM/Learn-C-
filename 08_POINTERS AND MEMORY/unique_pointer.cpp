/*
unique_ptr -> provides exclusive ownership of an object
            Only one unique_ptr owns the object at a time 
            what that pointers goes out of scope, the object is automatically destroyed.

*/

#include <iostream>
#include <memory>
using namespace std;

int main() {

    unique_ptr<int> ptr = make_unique<int>(100); // create an integer dynamically and returns a unique pointer that owns it 

    cout << "Value : " << *ptr << '\n';
    *ptr = 250;

    cout << "Updated Value : " << *ptr << endl;
    return 0;
}

/*
When main() finishes , the memory is automatically released. dont ned to delete it.
Cannot copy a unique_ptr;

auto ptr1 = make_unique<int>(100);

aut ptr2 =ptr1 ; // ERROR 

However , we can move ->
auto part2=move(ptr1)


*/