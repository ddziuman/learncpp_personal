#include <iostream>

// Similar to any other C-style array, C-style strings have implicit top-level const,
// meaning they are not ASSIGNABLE another C-style string

int main() {
    char str[] {"Hello"};
    str = "World"; // error: c-style arrays have implicit top-level constness

    // ...although we can still update it element-by-element
    str[0] = 'W';
    str[1] = 'o';
    str[2] = 'r';
    str[3] = 'l';
    str[4] = 'd';
    
    std::cout << static_cast<char>(0) << '\n';

    return 0;
}