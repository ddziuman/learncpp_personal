#include <iostream>

int main() {
    int a {5}; // 5 of type 'int'
    unsigned long long b {6}; // 6 of type 'int'
    if (true) // true
    std::cout << "Hello, world!\n"; // "Hello, world\n\0" [c-style string]
    float c {1.23};     // 1.23 of type 'double'
    float d {1.23f};    // 1.23 of type 'float' [literal suffix 'f']
    double e {23.0012e-23}; // 23.0012e-23 of type 'double' [double literal in scientific notation]
    


    return 0;
}