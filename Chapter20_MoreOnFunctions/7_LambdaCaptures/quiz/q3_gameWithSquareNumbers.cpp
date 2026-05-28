#include "CinInput.h"
#include "Random_class.h"
#include <iostream>
#include <vector>
#include <algorithm>
#include <math.h>

std::vector<int> generateNumbers(int starting, int count, int multiplier) {
    std::vector<int> vec (count);
    for (int i {0}, j {starting}; i < count; i++, j++) {
        vec[i] = (j * j) * multiplier;
    }
    return vec;
}

int main() {
    int startInt {CinInput::getValue<int>("Start where? ", true, true).value()};
    int generateCount {CinInput::getValue<int>("How many to generate? (> 0) ", true, true, [](int v) {return v > 0;}).value()};
    int rngMultiplier {Random::get(2, 4)};

    std::vector values {generateNumbers(startInt, generateCount, rngMultiplier)};
    std::cout << "I generated " << generateCount << " square number(s). Do you know what each number is after multiplying it by " << rngMultiplier << " ?\n"; 

    while (true) {
        int guess {CinInput::getValue<int>("> ", true, true).value()};
        auto found {std::find(values.begin(), values.end(), guess)};
        if (found != values.end()) {
            values.erase(found, std::next(found));
            if (values.empty()) {
                std::cout << "Nice! You found all numbers, good job! You win.\n";
                break; 
            } else {
                std::cout << "Nice! " << values.size() << " number(s) left.\n";
            }
        } else {
            auto closestToGuess {std::min_element(values.begin(), values.end(), [guess](int a, int b) {
                // must return 'true' if "a" is less than "b" (in this context: 'guess' is CLOSER to 'a' by absolute distance)
                // must return 'false' if "a" is greater than "b" (in this context: 'guess' is FURTHER from 'a' by absolute distance)

                // [if true -- it means that a-diff is lower, and therefore 'a' is closer / "smaller" than 'b']
                return std::abs(guess - a) - std::abs(guess - b) < 0;
            })};

            // [could have also used 'std::max_element' here, the principle is to have a comparison function passed auto-recalled for each pair of element
            // and some determined arguments order meaning: both 'std::max_element' and 'std::min_element' accept a compare function that has identical contract (read in cppreference)]
            // [the contract is: return 'true' if FIRST argument (a) is LESS than SECOND argument (b)]
            auto closestToGuess2 {std::max_element(values.begin(), values.end(), [guess](int a, int b) {
                // must return 'true' if "a" is less than "b" (in this context: 'guess' is FURTHER from 'a' by absolute distance)
                // must return 'false' if "a" is greater than "b" (in this context: 'guess' is CLOSER to 'a' by absolute distance)

                // [if false -- it means that a-diff is lower, and therefore 'a' is closer / "greater" than 'b']
                return std::abs(guess - a) - std::abs(guess - b) > 0;
            })};

            // In simple words: if min_element gets TRUE: it gets new "minimal" value;   if max_element gets FALSE, it gets new "maximum" value

            std::cout << "Unfortunate! " << guess << " is wrong! Try " << *closestToGuess << " next time.\n";
            std::cout << "Unfortunate! " << guess << " is wrong! Try " << *closestToGuess2 << " next time.\n";
            break;
        }
    }

    return 0;
}
