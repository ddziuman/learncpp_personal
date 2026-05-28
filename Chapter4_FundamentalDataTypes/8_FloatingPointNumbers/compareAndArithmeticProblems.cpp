#include <iostream>
#include <iomanip>

int main() {
    std::cout << std::setprecision(17) << '\n';

    double d1 { 1.0 };
    std::cout << d1 << '\n';

    
    double d2 { 0.1 + 0.1 + 0.1 + 0.1 + 0.1 + 0.1 + 0.1 + 0.1 + 0.1 + 0.1 };
    std::cout << d2 << '\n';

    double d3 { 0.1 * 10 };
    std::cout << d3 << '\n';
}