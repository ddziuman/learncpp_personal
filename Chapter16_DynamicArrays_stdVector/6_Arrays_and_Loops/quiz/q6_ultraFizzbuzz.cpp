#include <iostream>
#include <vector>
#include <string_view>
#include <cassert>

void extraFizzbuzz(int uptoCounter) {
    for (int i {1}; i <= uptoCounter; i++) {
        bool divisibleBy3 {!(i % 3)};
        bool divisibleBy5 {!(i % 5)};
        bool divisibleBy7 {!(i % 7)};

        if (divisibleBy3) {
            std::cout << "fizz";
        }

        if (divisibleBy5) {
            std::cout << "buzz";
        }

        if (divisibleBy7) {
            std::cout << "pop";
        }

        if (!(divisibleBy3 || divisibleBy5 || divisibleBy7)) {
            std::cout << i;
        }

        std::cout << '\n';
    }
}

void ultraFizzbuzz(int uptoCounter) {
    std::vector<int> divisors {3, 5, 7, 11, 13, 17, 19};
    std::vector<std::string_view> words {"fizz", "buzz", "pop", "bang", "jazz", "pow", "boom"};
    assert(divisors.size() == words.size());
    // [as both arryas are small and constexpr (but std::vector can't be made so due to dynamic memory allocation),
    // it would have been better to use 'constexpr std::array' here]


    for (int i {1}; i <= uptoCounter; i++) {
        bool isDivisible {};

        for (std::size_t j {0}; j < divisors.size(); j++) {
            if (!(i % divisors[j])) {
                isDivisible = true;
                std::cout << words[j];
            }
        }

        if (!isDivisible) {
            std::cout << i;
        }

        std::cout << '\n';
    }
}

int main() {
    ultraFizzbuzz(150);

    return 0;
}