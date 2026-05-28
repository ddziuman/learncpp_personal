#include <iostream>

int getCharASCII(char ch) {
    return ch;
}

int acceptASCII(int chASCII) {
    // ...
    return chASCII;
}

int main() {
    std::cout << "Enter a single character: ";

    char ch {};
    std::cin.get(ch);
    int chASCII {ch};

    // #1 variant - by another variable
    std::cout << "You entered \'" << ch << "\', which has ASCII code " << chASCII << ".\n";

    // #2 variant - by arithmetic operation
    std::cout << "You entered \'" << ch << "\', which has ASCII code " << +ch << ".\n";

    // #3 variant - by function return type
    std::cout << "You entered \'" << ch << "\', which has ASCII code " << getCharASCII(ch) << ".\n";

    // #4 variant - by function argument/parameter conversion --> function return type
    std::cout << "You entered \'" << ch << "\', which has ASCII code " << acceptASCII(ch) << ".\n";

    
    return 0;
}