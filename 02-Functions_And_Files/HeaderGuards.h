// Header guards are a great way to make sure header contents aren't included multiple times.
// This is especailly useful and good practice for multi file programs. 
    // For example a nested header in the main file will include two copies of each declaration. If the header had definitions (bad practice) this leads to collisions.

// To use:
// #ifndef UNQIUE_NAME
// #define UNIQUE_NAME
// w/e declarations and content from .h file
// #endif

// The compiler checks if UNIQUE_NAME has been seen before. If it hasn't it includes the body of the if statement. If it has it skips it, guaranteeing item uniqueness. 
