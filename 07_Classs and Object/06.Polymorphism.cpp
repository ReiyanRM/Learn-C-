/*
Polymorphism mean one interface ,many forms

It allows different classes to provide differet implemntations of th same operation

TWO types : 01. Compile time polymorphism 02. Runtime Polymorphism
*/

#include <iostream>
using namespace std ;

class Calculator {
    public : 

    int add(int a , int b ){
        return a + b ;
    }

    double add( double a , double b){
        return a+b ;
    }

    int add(int a , int b , int c){
        return a+b+c;
    }
};

int main() {
    Calculator clac ;
    coud << clac.add(10,20) << endl;
    cout << cacl.add(2.5, 3.5) << endl;
    cout << calc.add(10,20,30) << endl;
    return 0;
}

