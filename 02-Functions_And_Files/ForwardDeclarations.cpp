// C++ has a feature where the order functions are defined DOES matter (will not compile)
// Can do a "Forward Declaration" = declare function and instantiate/define it later

#include <iostream>

int add(int x, int y); // forward declaration of add() (using a function declaration)
// alternatively int add(int, int) is good enough. Just good practice to include function params.

int main()
{
    std::cout << "The sum of 3 and 4 is: " << add(3, 4) << '\n'; // this works because we forward declared add() above
    return 0;
}

int add(int x, int y)// even though the body of add() isn't defined until here
{
    return x + y;
}

// best practice: fix compilation issues in the order they appear

// Key Concept: ODR (One Definition Rule)
// 1. Within a file each function/variable/type/template can only have one definition.
// 2. Within a program (program can have multiple files) each function/variable/type/template can only have one definition.
// 3. Types, templates, inline functions, and inline variables are allowed to have duplicate definitions in diff files. As long as each definition is identical.
