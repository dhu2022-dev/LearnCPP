// Your code is not compiled as is. It goes through a preprocessing phase before compilation. 
// The preprocessor's main job is to process the #include directives. It also does boring linting stuff like add newlines at EOF and strip comments.
    // Ex. When preprocessor comes across "#include <iostream>" it will replace that with the contents of the actual library file.
// preprocessing + compiling + linking = translation

// You can also set macros with the keyword #define. A macro rule is a rule that defines how input text is converted to replacement output text.
// Macros are used in 2 ways.
// 1. #define IDENTIFIER substitution_text
    // replaces instances of the IDENTIFIER variable (usually all caps for best practice) with substitution_text
    // not recommmended. There are better ways to swap names for literals.
// 2. #define IDENTIFIER
    // replaces instances of IDENTIFIER with nothing. Not useful for text substitution but has other uses:
    // can be used with #ifdef IDENTIFIER, #endif to create conditional compilation blocks

#include <iostream> // The contents of iostream are inserted here

#define MY_NAME "David"
#define PRINT_JOE

int main()
{
    std::cout << "My name is: " << MY_NAME << '\n';

    #ifdef PRINT_JOE
        std::cout << "Joe\n"; // will be compiled since PRINT_JOE is defined
    #endif

    #ifdef PRINT_BOB
        std::cout << "Bob\n"; // will be excluded since PRINT_BOB is not defined
    #endif

        return 0;
}
