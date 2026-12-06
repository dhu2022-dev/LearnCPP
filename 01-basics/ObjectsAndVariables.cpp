#include <iostream> // for std::cout

int main()
{
    std::cout << 5;         // print the literal number '5'
    std::cout << -6.7;      // print the literal number '-6.7'
    std::cout << 'H';       // print the literal character 'H'
    std::cout << "Hello";   // print the literal string "Hello"

    // An object is used to store a value in memory. A variable is an object that has a name (identifier).
    // Naming our objects allows us to refer to them later in the program.

    int x;           // define an variable named x (of type int)
    double width;    // define a variable named width (of type double)

    // Defining multiple variables
    int a, b; // = int a; int b;

    // For variables of different types, we need to define them separately
    int i;
    double d;

    return 0;
}
