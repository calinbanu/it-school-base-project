// main.cpp
import math;        // Loads the compiled interface of the 'math' module
#include <iostream> // You can still mix legacy headers with modules!

int main()
{
    std::cout << add(5, 5) << "\n"; // Works fine!

    // std::cout << internal_helper(); // ERROR: internal_helper is not visible here.
    return 0;
}