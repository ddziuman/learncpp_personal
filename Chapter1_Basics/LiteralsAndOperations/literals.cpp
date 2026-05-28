#include <iostream>

int main()
{
    // A literal is a fixed value in the source/executable code
    // Both literals and variables have VALUE and TYPE, but literals do not
    // have any associated memory location, they are just 'hard-coded'

    std::cout << 5 << '\n'; // printing a literal value
    
    int a = 5; // the variable is copy-initialized with the literal value 5
    std::cout << a << '\n'; // printing a variable value
}