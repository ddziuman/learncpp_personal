#include <iostream>

int main() {
    // 'static_cast' returns a temporary object, uniformly initialized with a value of destination type
    // type{} also creates a temporary object, uniformly initialized with a value of destination type
    // But 'static_cast' is still a BETTER solution designed specifically for type conversion, because:
    
    // 1) It is searchable and explicit

    // 2) It can be used to make explicit narrowing conversions, while 'type{}' is disallowing them
    std::cout << static_cast<int>(100 / 2.5) << '\n'; // allowed
    std::cout << int{100 / 2.5} << '\n';              // error

    // 3) It allows multi-word type, while 'type{}' type has to be 1 WORD.
    // (may be quirky to use type aliases, but why?)
    std::cout << static_cast<unsigned int>(-5) << '\n';
    
    std::cout << unsigned int{-5} << '\n'; // disallowed by syntax

    using uint = unsigned int; // getting quirky -- but why if 'static_cast' exists?
    std::cout << uint{-5} << '\n';



}