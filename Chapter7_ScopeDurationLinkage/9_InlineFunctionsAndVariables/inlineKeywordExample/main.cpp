#include <iostream>

inline double pi() { // original defintion
    return 3.14159;
}

double circumference(double radius);

int main() {
    std::cout << pi() << '\n'; // main.cpp pi(), eligible for expansion
    std::cout << circumference(13) << '\n';

    return 0;
}