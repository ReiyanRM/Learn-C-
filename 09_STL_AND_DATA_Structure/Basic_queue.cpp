/*
A queue is a data structure that follows the FIFO principle

Functions and Purpose 

push() -> Insert and element
pop() -> remove the front element
front()) -> access the first element 
back()-> access the last element
empty() -> Check whether the queue is empty
size -> get the numbers of elements

*/

#include <iostream>
#include<queue>
using namespace std;

int main () {

    queue <int> q ;

    q.push(10);
    q.push(20);
    q.push(30);

    cout << "Queue Size : " << q.size()<< endl;
    cout << "Front : " << q.front() << '\n';
    cout << "Back : " << q.back() << endl;

    //remove element 
    q.pop();
    cout << "After remove , Front : " << q.front() << '\n';
    return 0;

}