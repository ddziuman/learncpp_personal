#include <iostream>
#include <iomanip>

int main() {
    float a = 333333.333333;
    // by default, std::setprecision for output is set to 6
    std::cout << a << '\n';

    std::cout << std::setprecision(17);
    std::cout << a << '\n';


    return 0;    
}