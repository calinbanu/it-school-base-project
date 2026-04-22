
module;
// math.cppm
export module math; // Declares this file as the primary interface for the 'math' module

// Explicitly export a function.
// The consumer will be able to see and use this.
export int add(int a, int b)
{
    return a + b;
}

// This function is NOT exported.
// It is strictly internal to the 'math' module.
int internal_helper()
{
    return 42;
}