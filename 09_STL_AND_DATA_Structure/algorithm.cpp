/*
These algorithms works witth containes such as vectors and arrays

sort() -> arrange elements i ascending order bby default
find() -> search for an element
reverse() -> function reverse the order of elements
count() -> function tells us how many times a particular values occurs in a range


*/

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main () {
    vector<int> frequencies = {100,200,300,150,400,100,250,400};

    cout << "Orginal Frequencies : " ;
    for (const auto& freq : frequencies) {
        cout << freq << " ";
    }

    cout << endl;

    sort(frequencies.begin(),frequencies.end());

    cout << "\nSorted Frequencies : " ; 

    for (const auto& freq : frequencies) {
        cout << freq << " ";
    }
    cout << endl;

    auto results = find (frequencies.begin(),frequencies.end(),250);

   
    if (*results = 250 ) { 
        cout << "\n 250Hz Found ! ";
    }
    else {
        cout << "\n 250Hz not  Found ! ";
    }

    cout << endl;

    int occurance = count(frequencies.begin(),frequencies.end(),100);
    cout << "\n 100 Hz occured " << occurance << "times.";

    auto maximum_freq = max_element(frequencies.begin(),frequencies.end());
    auto minimum_freq = min_element(frequencies.begin(),frequencies.end());

    cout << "\n Maximum Frequency : "<< *maximum_freq;
    cout << "\n Minimum  Frequency : " << *minimum_freq;
    cout << endl;
    
    return 0;
}