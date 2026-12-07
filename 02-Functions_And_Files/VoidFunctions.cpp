#include <iostream>

//void means the function does not return a value to the caller
void printHi()
{
    std::cout  << "Hi" << '\n';

    // No return statement neeeded
}

int main()
{
    printHi(); // okay. The function is called and no value is returned.

    //Not ok: std::cout << printHi() << '\n' since it needs a return value

    return 0;
}
