#include <iostream>

int getValueFromUser() // define a function that returns an integer value
{
    std::cout << "Enter an integer: ";
    int input{};
    std::cin >> input;

    return input; // return the value the user entered back to the caller
    // best practice is to return an input for non-void functions for all cases. 
}

int main()
{
    int num { getValueFromUser() }; //initialize num with the return value of getValueFromUser()

    std::cout << num << " doubled is: " << num * 2 << '\n';

    return 0; // best practice is to return 0 or EXIT_SUCCESS on successful termination
}
