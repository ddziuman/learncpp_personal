#include <iostream>

int sumLimit100(int a, int b) {
    if (a + b > 100) {
        return 100;
    }
    return a + b;
}

int main() {

    std::cout << sumLimit100(2, 3) << '\n';
    std::cout << sumLimit100(100, 200) << '\n';
    return 0;
}