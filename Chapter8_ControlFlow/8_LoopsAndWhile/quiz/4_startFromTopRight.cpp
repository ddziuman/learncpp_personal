#include <iostream>

int main() {
    int outerLines {1};
    int maxLines {5};

    while (outerLines <= maxLines) {
        int innerNumbers {outerLines};
        int innerSkips {maxLines - outerLines};

        while (innerSkips > 0) {
            std::cout << "  ";
            innerSkips--;
        }

        while (innerNumbers > 0) {
            std::cout << innerNumbers << ' ';
            innerNumbers--;
        }

        std::cout << '\n';
        outerLines++;
    }

    return 0;
}