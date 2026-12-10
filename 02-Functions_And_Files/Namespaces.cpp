// C++ requires all identifiers to be unique. If the compiler/linker can't tell them apart it will produce a naming collision error.
// Most naming collisions occur in two cases:
// 1. Two+ identically named functions/global variables in seperate files in the same program --> linker error
// 2. Two+ identically named functions/global variables in the same file --> compiler error.

// Scope regions
// An area of source code where all identifiers are considered distinct from names in other scopes. 
    // I.e. 123 street in town ABC vs 123 street in town DEF. Town is the scope here
    // A practical example of scope is a function body. 
// You can create your own separate scope called a Namespace. A namespace is a scope region that allows you to define names inside it for disambiguation.
    // I.e. all math related functions under a namespace called "math"
    // Anything not defined in a region (the misc category) is part of the global namespace aka global scope

//std is another namespace. The name is actually cout not std::cout
// you don't have to use the prefix. You can use a directive at the top of the file but this is highly discouraged as conflicts become ambiguous.
// ex. "using namespace std" and then directly writing cout.

// curly braces are used to denote scope regions. That's why functions and classes are classic examples of scope!
