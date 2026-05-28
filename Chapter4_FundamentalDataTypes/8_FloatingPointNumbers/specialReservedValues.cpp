#include <iostream>

int main() {
    double zero { 0.0 };
    std::cout << zero << '\n';
    
    double posinf { 5.0 / zero };
    std::cout << posinf << '\n';
    
    double neginf { -5.0 / zero };
    std::cout << neginf << '\n';

    double poszero { zero / posinf };
    std::cout << poszero << '\n';

    double negzero { zero / neginf };
    std::cout << negzero << '\n';

    double nan { zero / zero };
    std::cout << nan << '\n';

    // Outputting special values are implementation-defined and may vary
    // on different compilers / systems
    return 0;
}