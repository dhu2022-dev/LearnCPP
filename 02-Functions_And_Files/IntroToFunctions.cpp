#include <iostream>

// basic function syntax, doB is the function name and the brackets inside hold the function definition.
    // contents inside = function body
void doB()
{
    std::cout << "In doB()\n";
}

void doA()
{
    std::cout << "Starting doA()\n";

    doB(); // outside function call

    std::cout << "Ending doA()\n";
}

int main()
{
    std::cout << "Starting main()\n";

    doA(); // call function w/ call inside function

    std::cout << "Ending main()\n";

    return 0;
}

// nested functions are not supported
// functions can be called more than once
