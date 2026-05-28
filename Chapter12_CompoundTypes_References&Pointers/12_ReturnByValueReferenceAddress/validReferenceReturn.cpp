#include <iostream>
#include <string>

const std::string& getProgramName() {
    static const std::string name {"Demo"};
    return name;
}   


int main() {
    std::cout << getProgramName() << '\n'; // creates the reference bound to still existing static local 'name'

    return 0;
}