#include <iostream>
#include <cstring>

// requirements: print char by char, use pointer arithmetic
void printCstyleCharByChar(const char str[]) {
    while (*str != '\0') {
        std::cout << *str;
        str++;
    }
}

void printCstyleBackwards(const char str[]) {
    auto lastElem {str + std::strlen(str) - 1};
    while (lastElem != str) {
        std::cout << *lastElem;
        lastElem--;
    }
    std::cout << *lastElem;
}

int main() {
    printCstyleCharByChar("Hello, world!\n");
    printCstyleBackwards("Hello, world!\n");

    return 0;
}