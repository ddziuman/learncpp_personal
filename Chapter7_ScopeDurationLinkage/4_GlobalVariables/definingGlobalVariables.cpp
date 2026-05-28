#include <iostream>

double e; // despite having no initialization, it's zero-initialized
const double c_e;
constexpr double cexpr_e;

double g_pi {3.14}; // g_pi global variable, has file scope
namespace MyMath {
    double g_pi {3.14159265}; 
    // MyMath::g_pi global variable
    // the scope of 'g_pi' is still file and it's still a global variable, despite being within a namespace,
    // because the scope of MyMath namespace is global and it's defined outside of a function
}

int mathFunction(int a) {
    return a * g_pi + MyMath::g_pi;
}

int main() {
    std::cout << "Using g_pi in main: " << g_pi << '\n';
    std::cout << "Using MyMath::g_pi in main: " << MyMath::g_pi << '\n';
    mathFunction(2);

    return 0;
}