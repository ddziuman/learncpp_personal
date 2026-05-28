#include <iostream>

int add(int a, int b) {
    return a + b;
}

int add(int a, int b, int c) { // 1) Numer of params -- different, resolvable as call
    return a + b + c;
}

double add(int a, int b) { // only differs by return type -- not different, not resolvable as call
    return a + b;
}

double add(double a, double b) { // 2) Type of params -- different, resolvable as call
    return a + b;
}

double add(double a, ...) { // 2) Type of params (ellipsis) -- different, resolvable as call
    return a;
}

using StudentId = int;

double add(StudentId a, StudentId b) { // not differentiated, same as 'add(int, int)'. Alias does not create new type
    return a + b;
}

int main() {
    std::cout << add(2, 2) << '\n';
    std::cout << add(2.5, 2.5) << '\n';
    std::cout << add(2.5, 1, 2.3, 1.2) << '\n';
    std::cout << add(2, 2.5) << '\n'; // ambiguous resolve, cannot choose between 'add(int, int)' and 'add(double, double)'

    return 0;
}