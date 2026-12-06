#include <iostream> // library for input and output; part of the C++ Standard Library

int main() {
    std::cout << "Hello, World! "; // print Hello, World! to the standard output
    
    std::cout << 4; // print 4 to the standard output

    int x{ 5 }; // define the integer variable x and initialize it with the value 5
    std::cout << x; // print the value of x to the standard output

    std::cout << "Hello" << " world! "; // the << operator can be chained to print multiple items

    std::cout << "x is equal to: " << x; // print both text and the value of a variable

    std::cout << "Hi!" << std::endl; // print Hi! followed by a newline
    std::cout << "My name is David." << std::endl;

    // std:endl inserts a newline and flushes the output buffer; this is inefficient
    // Prefer using '\n' for newlines when flushing is not needed
    int y{ 5 };
    std::cout << "y is equal to: " << y << '\n'; // single quoted (by itself) (conventional)
    std::cout << "Yep." << "\n"; // double quoted (by itself) (uncoventional but okay)
    std::cout << "And that's all folks!\n"; //between double quotes in existing text (conventional)

    // std::in is another predefined variable in the I/O library. It's used for input
    std::cout << "Enter a number: ";
    int z{};
    std::cin >> z; // get a number from keyboard and store it in variable z
    std::cout << "You entered: " << z << '\n';

    // It's also possible to read multiple values in one line
    std::cout << "Enter two numbers separated by a space: ";
    int a{};
    int b{};
    std::cin >> a >> b; // read two numbers from keyboard and store them in a and b
    std::cout << "You entered: " << a << " and " << b << '\n';

    return 0;
}
