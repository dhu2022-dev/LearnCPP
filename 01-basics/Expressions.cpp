// five() is a function that returns the value 5
int five()
{
    return 5;
}

int main()
{
    int a{ 2 };             // initialize variable a with literal value 2
    int b{ 2 + 3 };         // initialize variable b with computed value 5
    int c{ (2 * 3) + 4 };   // initialize variable c with computed value 10
    int d{ b };             // initialize variable d with variable value 5
    int e{ five() };        // initialize variable e with function return value 5

    // Somehow C++ is converting each of these values into one value that's assignable
    // They all have one thing in common, they make use of an expression

    2               // 2 is a literal that evaluates to value 2
    "Hello world!"  // "Hello world!" is a literal that evaluates to text "Hello world!"
    x               // x is a variable that evaluates to the value held by variable x
    2 + 3           // operator+ uses operands 2 and 3 to evaluate to value 5
    five()          // evaluates to the return value of function five()

    // A subexpression is an expression used as an operand. The subexpressions of x = 4+5 are x and 4+5.    
    // A full expression is an expression that is not a subexpression.
    // A compound expression is an expression that contains the use of 2 or more operators. 
        //x = 4+5 is a compound expression.

    return 0;
}
