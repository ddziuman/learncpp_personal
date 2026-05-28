#include <iostream>

void print(int x) {
    std::cout << x << '\n';
}

int main() {
    // 'static_cast' operator takes the value of one type, and returns the
    // value converted to another type (if possible), without any changes to
    // the initial value.

    double a {5.5};
    print(a);                   // error if '-Wconversion' is on

    print(static_cast<int>(a)); // not error, even with '-Wconversion'

    // not error, because the narrowing conversion in '{}' is explicit
    int b_valid {static_cast<int>(6.1)};

    // error, because the narrowing conversion in '{}' is implicit
    // int b_invalid {6.1}; 

    // Using 'static_cast' with chars
    char ch {'b'};
    std::cout << "[ASCII code: " << static_cast<int>(ch) << "] " << ch << '\n';

    // Using 'static_cast' with signed/unsigned integers

    // <unsigned int>0000 0000 0000 0101
    unsigned int u1 {5};

    // <int>0000 0000 0000 0101
    int s1 {static_cast<int>(u1)}; // no 'static_cast' --> '-Wnarrowing' warning
    std::cout << s1 << '\n';

    // <int>00000000 00000000 00000000 00001010
    int s2 {10};

    
    unsigned int u2 {static_cast<unsigned int>(s2)};
    std::cout << u2 << '\n';

    
    
    return 0;
}