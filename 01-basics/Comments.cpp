#include <iostream>

int main() {
    std::cout << "Hello World!"; // Everything from here to the end of the line is ignored

    // Typically comments are used for quick comments on a single line of code
    std::cout << "Hello World!\n"; // std::cout lives in the iostream library
    std::cout << "It is very nice to meet you!"; // these comments make the code hard to read
    std::cout << "Yeah!\n"; // especially when lines are different lengths

    // Having comments to the right of the line can make both the code and comment harder to read
    // comments can be aligned like so
    std::cout << "Hello World!\n";                  // std::cout lives in the iostream library
    std::cout << "It is very nice to meet you!\n";  // this is much easier to read
    std::cout << "Yeah!\n";                         // don't you think so?

    // However if the lines are long, placing comments to the right can make your lines really long
    // In such cases, it's better to place comments on their own line

    // std::cout lives in the iostream library
    std::cout << "Hello World!\n";
    
    // this is much easier to read
    std::cout << "It is very nice to meet you!\n";

    // don't you think so?
    std::cout << "Yeah!\n";

    /*  This is a multi-line comment.
        This line will be ignored.
        So will this one. */

    /*  This is a multi-line comment.
     *  the matching asterisks to the left
     *  can make this easier to read
     */

    // Multi-line comments cannot be nested
    /* This is a multi-line /* comment */ this is not inside the comment */

    /*  Proper use of comments.
        1. Comments are best used to describe what the library, program, or function does.
        2. Within a library, program, or function described above, comments can be used to describe
          how the code is going to accomplish its goal.
        3. At the statement level, comments should be used to describe why the code is doing something. 
           Avoid describing what the code is doing at this level, as the code itself should be clear enough.
     */
}
