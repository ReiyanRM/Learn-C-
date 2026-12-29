/*
A map store information as key-value pairs

Functions and Purpose 

insert() -> Insert a key-value pair
[] -> Access ot insert by key
at() -> Access an existing key
find() -> Search for key
erase() -> Remove an element 
size() -> Number of elements 
empty() -> Check whether empty
*/

#include <iostream>
#include <map>
#include <string>

using namespace std;

int main() {

    map <string , int > signals;

    signals["clk"] = 1;
    signals["reset"] = 0;
    signals ["data"] = 1;
    signals ["Enable"] = 0;

    //Access a value 
    cout << " CLK = " << signals [ "clk" ] << endl;
    cout << "ALL Signals" << '\n';

    for (const auto& signal : signals) {   
        cout << signal.first << "=" << signal.second << endl;
    } // auto - automatically detect the data type and & -> allowing to access orginal without creating copy

    return 0;
}