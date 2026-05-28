#include <iostream>

int main() {
    int x {2};
    int y {3};
    std::cout << x + y << '\n'; // expression 'x + y' becomes operator+(int, int) called, "operator+" is the name of the operator function

    double z {2.0};
    double w {3.0};
    std::cout << z + w << '\n'; // expression 'z + w' becomes operator+(double, double) called

    

    return 0;
}