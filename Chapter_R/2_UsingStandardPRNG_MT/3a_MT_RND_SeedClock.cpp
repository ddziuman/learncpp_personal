#include <random> // std::mt19937, std::uniform_int_distribution
#include <chrono> // std::chrono
#include <iostream>

int main() {
    // 3) Simulate 2 dice distribution (2-12), using MT seeded by system clock (single value seed)
    std::mt19937 mt {static_cast<std::mt19937::result_type>(
        std::chrono::steady_clock::now().time_since_epoch().count()
    )};

    std::uniform_int_distribution dice {2, 12};

    for (int i {1}; i <= 40; i++) {
        std::cout << dice(mt) << ' ';
        if (!(i % 4)) {
            std::cout << '\n';
        }
    }

    return 0;
}