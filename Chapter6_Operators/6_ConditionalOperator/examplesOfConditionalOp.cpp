#include <iostream>
#include <string>

int main() {
    constexpr int x {1};
    constexpr int z {2};
    // initializing a constexpr variable with one of two values:
    constexpr int y {(x > 0) ? 5 : -5};

    // important! we cannot represent such initialization using pure 'if' statements (no functions)
    // because if we try:
    // constexpr int y {}; HERE! y has to already be provided with a constant expression value
    // if (x > 0)...



    // printing of of two values (important! group operands manually here because of '?:' low precedence)
    std::cout << ((x > z) ? x : z) << '\n';
    
    // using in a compound expression:
    constexpr int max {(x > y) ? ((x > z) ? x : z) : ((y > z) ? y : z)};

    // In all above examples types always matched and no conversions were implied
    // Lets look at examples when types are mismatched:

    // 1. types mismatch, but can be implicitly converted (error-prone!):
    std::cout << (true ? 1 : 2.2) << '\n'; // 1 (int) implicitly converted to 1.0 (double)
    std::cout << (true ? -1 : 2u) << '\n'; // -1 (int) implicitly converted to unsigned, bits got reinterpreted as 4294967295
    // 2. types mismatch, and it's not clear how to convert (explicit conversion required!)
    std::cout << ((x != 5) ? std::to_string(x) : std::string {"x is 5"});
    // (c-style "x is 5" is going to be implicitly converted to std::string anyway, so why not make it explicit by creating a temporary)

    
    return 0;
}