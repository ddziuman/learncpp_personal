#include <random>
#include <iostream>

int main() {
    // 1) An example of using pure MT, no seed:

    std::mt19937_64 mt {};
    for (int i {1}; i <= 40; i++) {
        std::cout << mt() << ' ';
        if (!(i % 4)) {
            std::cout << '\n';
        }
    }
}