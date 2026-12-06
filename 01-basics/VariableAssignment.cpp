#include <iostream>

int main()
{
    int x; // define an integer variable named x (preferred)
    int y, z; // define two integer variables named y and z

    // Assignment
    int width;
    width = 5; // assignment of value 5 into variable width

    int height;
    height = 6;

    std::cout << height; // prints 6

    height = 7; // re-assign a new value into height

    std::cout << height; // prints 7

    // The define and assign step can be combined into one step called initialization
    int length{ 10 }; // define variable length and initialize with value 10

    // Different forms of initialization
    int a = 4;        // default initialization (no initializer)

    // Traditional initialization forms:
    int b = 5;      // copy initialization (initial value after equals sign)
    int c( 6 );     // direct initialization (initial value in parentheses)

    // Modern initialization form (preferred):
    int d{ 7 };     // direct-list-initialization (initial value in curly braces)
    int e{};        // value-initialization (empty braces)

    // List initialization prevents narrowing conversions

    int w1 { 4.5 }; // compiler error: narrowing conversion from double to int

    int w2 = 4.5;   // compiles: w2 copy-initialized to value 4
    int w3 (4.5);   // compiles: w3 direct-initialized to value 4

    int w4;
    w4 = 4.5;       // compiles: copy-assignment allows narrowing conversion of 4.5 to 4
    
    // The [[maybe_unused]] attribute
    [[maybe_unused]] double pi { 3.14159 };  // Don't complain if pi is unused
    [[maybe_unused]] double gravity { 9.8 }; // Don't complain if gravity is unused
    [[maybe_unused]] double phi { 1.61803 }; // Don't complain if phi is unused

    std::cout << pi << '\n';
    std::cout << phi << '\n';

    // The compiler will no longer warn about gravity not being used

    return 0;
}
