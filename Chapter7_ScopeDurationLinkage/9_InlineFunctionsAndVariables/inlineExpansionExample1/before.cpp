#include <iostream>

int min(int x, int y) {
    return (x < y) ? x : y;
}

int main() { // function call overhead > function's own instructions
    std::cout << min(5, 6) << '\n';
    std::cout << min(3, 2) << '\n';

    return 0;
}