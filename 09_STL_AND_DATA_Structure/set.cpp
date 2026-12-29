/*
A set is a container that stors only unique values.
same value will store as once.

Automatically store the elements in accending order 

Function and Purpose 

insert() -> Add an element 
erase () -> Remove an element 
find() -> search for an element 
count () -> check whether an element exist
size() -> number of unique elements
empty() -> check whether empty
*/

#include <iostream>
#include <set>
using namespace std;

int main() {

    set <int> numbers ;
    numbers.insert(10);
    numbers.insert(20);
    numbers.insert(10);
    numbers.insert(30);
    numbers.insert(40);
    numbers.insert(20);

    cout << "Set Elements : \n" ;
    for (int value : numbers) {
        cout<< value << " ";
    }

    cout << "\n Total unique Elements : " << numbers.size() << endl ;
    
    return 0;
}



