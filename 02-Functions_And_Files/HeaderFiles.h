// Header files are a great way to forward declare functions in multi file programs
// This saves a lot of typing and improves code organization. All declarations are in one place and program files focus on logic over boilerplate!
// To use write #include "myHeaderName.h" and the preprocessor will insert the contents of the header file in place of the include statement
    // This is why we NEVER define functions in the .h file. The linker will find two definitons and we will have a namespace collison! (one from the header and one from the program file)
// Best Practices:
// 1. Name the header file with its corresponding .cpp file and always include it in the paired .cpp file.
// 2. Do not #include .cpp files.
