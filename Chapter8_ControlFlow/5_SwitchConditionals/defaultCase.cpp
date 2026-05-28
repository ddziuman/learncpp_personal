#include <iostream>

int main() {

    int a {5};

    switch (a) {
    default: // case 5 exists, and default is previous to case 5, so it won't execute in any way
        std::cout << "Default case\n";
        break;
    case 5:
        std::cout << "5 case\n";
        break;
    }

    std::cout << '\n';

    switch (a) {
    case 5:
        std::cout << "5 case (second switch)\n";
        // (I intentionally skip the exiting indicator ('break'/'return'))
    default:
        std::cout << "Default case (second switch)\n";
        break;
    case 4:
        std::cout << "4 case (second switch)\n";    
    }
}