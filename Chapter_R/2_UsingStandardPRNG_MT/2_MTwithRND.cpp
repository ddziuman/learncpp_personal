#include <random>
#include <iostream>

int main() {
    // 2) Simulate 2 dice distribution (2-12), using MT
    std::mt19937 mt {};
    std::uniform_int_distribution dice {2, 12};

    for (int i {1}; i <= 40; i++) {
        std::cout << dice(mt) << ' ';
        if (!(i % 4)) {
            std::cout << '\n';
        }
    }

    return 0;
}