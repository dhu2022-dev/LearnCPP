#include <iostream>

int main()
{
    std::cout << 5 << '\n'; // print the value of a literal

    int x { 5 };
    std::cout << x << '\n'; // print the value of a variable

    // you can manipulate literals and variables using operators
    std::cout << 1 + 2 << '\n';
    // here the literals are 1 and 2 and the opeartor is +

    /* Types of Operators:
        * Unary - act on one operand
        * Binary - act on two operands
        * Ternary - act on three operands (Only 1 in C++, the conditional operator ?:)
        * Nullary - act on no operands (Only 1 in C++, the throw operator)
    */

    // You can also chain operators to feed the output of one operator as input into another

    // In C++ side effect means observable effect of an operator other than producing a value
        // for example the equal sign operator (=) assigns a value to a variable as a side effect
        // this is not a bad thing
    
    return 0;
}
