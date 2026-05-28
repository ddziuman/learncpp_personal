#include <string>
#include <iostream>

void outputNameColor(bool usingGetline) {
    std::string fullname;
    std::string color;
    if (usingGetline) {
        // 'std::getline()' doesn't auto-trim leading ws, so we do it manually,
        // using 'std::ws' input manipulator, and it reads up to newline ('\n') [prophylactics]
        // Therefore, it can be used for multi-word strings
        std::cout << "Enter your full name: ";
        std::getline(std::cin >> std::ws, fullname);

        std::cout << "Choose your color: ";
        std::getline(std::cin >> std::ws, color);
    } else {
        // 'operator>>' auto-trims leading ws and reads up to first ws char
        // Therefore, don't use it for multi-word strings!
        std::cout << "Enter your full name: ";
        std::cin >> fullname;

        std::cout << "Choose your color: ";
        std::cin >> color;
    }
    std::cout << "Your name is " << fullname << ", and your color is: " << color << '\n';
}

int main() {
    // Init:
    std::string empty {"Hello, world!"};

    // Assignment:
    empty = "Hello";
    empty = " ";

        // dynamic memory allocation
    empty = "World is very large and this string is not yet\n";
    
    // Output:
    std::cout << empty;

    // Input using 'operator>>'
    outputNameColor(false);

    // Input using 'std::getline()'
    outputNameColor(true);

    return 0;
}