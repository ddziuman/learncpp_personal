#include <random> // std::mt19937, std::random_device, std::uniform_int_distribution
#include <iostream>

int main() {
    // 3) Simulate 2 dice distribution (2-12), using MT seeded by system random device (single value seed)
    std::mt19937 mt {std::random_device {}()};
    std::uniform_int_distribution dice {2, 12};

    for (int i {1}; i <= 40; i++) {
        std::cout << dice(mt) << ' ';
        if (!(i % 4)) {
            std::cout << '\n';
        }
    }

    return 0;
}