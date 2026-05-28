#include <iostream>

int getUniqueID() {
    static int id {0};
    return id++;
}

int main() {
    std::cout << "Id#1: " << getUniqueID() << '\n';
    std::cout << "Id#2: " << getUniqueID() << '\n';
    std::cout << "Id next: " << getUniqueID() << '\n';

    return 0;
}