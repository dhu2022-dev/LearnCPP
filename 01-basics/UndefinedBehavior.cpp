#include <iostream>

void doNothing(int&) // Don't worry about what & is for now, we're just using it to trick the compiler into thinking variable x is used
{
}

int main()
{
    // define an integer variable named x
    int x; // this variable is uninitialized

    doNothing(x); // make the compiler think we're assigning a value to this variable

    // print the value of x to the screen (who knows what we'll get, because x is uninitialized)
    std::cout << x << '\n';

    /*
        Implementation-defined behavior means:
            The C++ standard allows multiple possible behaviors,
            but requires the compiler to document which one it chooses.
        So the behavior is not random — it’s consistent for a given compiler + platform, 
        and you’re supposed to be able to look it up in that compiler’s docs.
    */

    // simple implementation-defined behavior example
    std::cout << sizeof(int) << '\n'; // print how many bytes of memory an int value takes
    
    return 0;
}
