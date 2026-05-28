#include <iostream>

void ifPrint(int x) {
    if (x == 1) {
        std::cout << "One\n";
    } else if (x == 2) {
        std::cout << "Two\n";
    } else if (x == 3) {
        std::cout << "Three\n";
    } else {
        std::cout << "Another value\n";
    }
}

void switchPrint(int x) {
    switch (x) {
    case 1:
        std::cout << "One\n";
        return;
    case 2:
        std::cout << "Two\n";
        return;
    case 3:
        std::cout << "Three\n";
        return;
    default:
        std::cout << "Another value\n";
        return;
    }
}