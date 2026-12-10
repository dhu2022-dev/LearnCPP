#include <iostream>

int add(int x, int y); // needed so main.cpp knows that add() is a function defined elsewhere. In this case another file

int main()
{
    std::cout << "The sum of 3 and 4 is: " << add(3, 4) << '\n'; // compile error
    return 0;
}

// Note that w/o build configs needed to modify compiler settings in IDE to handle multi program compilation + runs. 
// Debug menu on left --> Run multi file program (new config item) --> check debug console for run output
