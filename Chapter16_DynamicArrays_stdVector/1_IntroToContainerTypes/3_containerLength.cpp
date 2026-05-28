#include <iostream>
#include <string>

int main() {
    std::string name {"Alex"};

    // Most of the containers have some "length"/"size" property, holding its current count of elements
    std::cout << name << " has " << name.length() << " characters\n";

    return 0;
}