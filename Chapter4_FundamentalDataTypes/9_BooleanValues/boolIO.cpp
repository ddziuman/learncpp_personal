#include <iostream>

int main() {
    bool a {};
    std::cout << a << '\n';
    
    bool b {};
    std::cout << "Enter a boolean value (boolalpha DISABLED): ";
    std::cin >> b;
    std::cout << "You entered: " << b << '\n';
    // By default, std::cin accepts booleans succefuly when they are
    // inputed as numeric '1' or '0'.

    // In case of non-zero numeric value -- 'std::cin' interprets 'true'
    // and enters failure mode.

    // In case of non-numeric value -- 'std::cin' interprets 'false'
    // and enters failure mode.  
    
    // An output manipulator that makes 'bool' values output as strings:
    std::cout << std::boolalpha;
    std::cout << b << '\n';

    // std::boolalpha ALSO makes 'std::cin' reverse-interpret only words
    // 'false' / 'true' instead of '1' / '0'
    bool c {};
    std::cout << "Enter boolean value (boolalpha ENABLED): ";
    std::cin >> std::boolalpha;
    std::cin >> c;
    std::cout << "You entered: " << c << '\n';

    return 0;
}