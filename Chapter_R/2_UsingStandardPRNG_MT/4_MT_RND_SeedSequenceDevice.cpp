#include <random>
#include <iostream>

int main() {
    // 4) Simulate 2 dice distribution (2-12), using MT seeded by system random device (seed sequence == better quality)
    std::random_device rd {}; // -- no longer temporary, cause we need multiple values for better seed generation
    std::seed_seq mtss {rd(), rd(), rd(), rd(), rd(), rd(), rd(), rd()};
    std::mt19937 mt {mtss};
    std::uniform_int_distribution dice {2, 12};

    for (int i {1}; i <= 40; i++) {
        std::cout << dice(mt) << ' ';
        if (!(i % 4)) {
            std::cout << '\n';
        }
    }

    return 0;
}