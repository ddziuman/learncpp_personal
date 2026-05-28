#include "Cents.h"
#include <iostream>

int main() {
    Cents c {Cents{12} + Cents{15}};

    std::cout << "I have " << c.getCents() << " cents.\n";

    return 0;
}