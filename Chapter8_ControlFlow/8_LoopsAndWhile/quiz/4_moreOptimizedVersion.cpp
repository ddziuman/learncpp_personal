#include <iostream>

int main() {
    int outerLine {1};
    int maxLines {20};
    
    while (outerLine <= maxLines) {
        int innerNumber {maxLines};

        while (innerNumber >= 1) {
            if (innerNumber > outerLine) {
                std::cout << "  ";
            } else {
                std::cout << innerNumber << ' ';
            }
            innerNumber--;
        }

        std::cout << '\n';
        outerLine++;
    }

    return 0;
}