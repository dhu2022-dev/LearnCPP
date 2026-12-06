/* Goal: Create a program that:
        * asks the user to enter an integer
        * waits for them to input an integer 
        * then tells the user what 2 times that integer is
*/
#include <iostream>


int main()
{
    int userInput{};
    std::cout << "Enter an integer: ";
    std::cin >> userInput;

    int result;
    result = 2 * userInput;
    std::cout << "2x your number is: " << result << "\n";
    return 0;
}
