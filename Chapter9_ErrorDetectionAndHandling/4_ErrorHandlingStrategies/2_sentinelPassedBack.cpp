#include <iostream>

namespace ErrorConstants {
    constexpr double reciprocal_of_zero_error {0}; // a 'sentinel' for 'reciprocal' function
}

double reciprocal(double x) {
    if (x == 0.0) {
        return ErrorConstants::reciprocal_of_zero_error;
    }

    return 1.0 / x;
}

int main() {

    double result1 {reciprocal(12.2)};
    if (result1 != ErrorConstants::reciprocal_of_zero_error) {
        std::cout << "Result 1 = " << result1 << '\n';
    } else {
        std::cout << "reciprocal 1 failed\n"; 
    }

    double result2 {reciprocal(0)};
    if (result2 != ErrorConstants::reciprocal_of_zero_error) {
        std::cout << "Result 2 = " << result2 << '\n';
    } else {
        std::cout << "reciprocal 2 failed: 0 cannot be inverted\n";
    }
    

    return 0;
}