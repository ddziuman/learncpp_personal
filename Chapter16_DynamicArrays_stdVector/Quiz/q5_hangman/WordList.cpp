#include "WordList.h"
#include "../../../Chapter_R/3_RandomHImplementation/Random_class.h"
#include <string_view>
#include <vector>
#include <cassert>

namespace WordList {
    extern const std::vector<std::string_view> words {
        "mystery", "broccoli", "account", "almost", "spaghetti", "opinion",
        "beautiful", "distance", "luggage"
    };

    std::string_view pickRandomWord() {
        assert(!words.empty());

        auto intSize {static_cast<int>(words.size())};

        return words[static_cast<std::size_t>(Random::get(0, intSize - 1))];

    }
}