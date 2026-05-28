#include <iostream>

int intifyPlus1(int a) {
    return a + 1;
}

int main() {
    double a {212.523422};
    std::cout << intifyPlus1(a) << '\n';           // implicit narrowing conversion

    std::cout << intifyPlus1(static_cast<int>(a)); // explicit narrowing conversion
}