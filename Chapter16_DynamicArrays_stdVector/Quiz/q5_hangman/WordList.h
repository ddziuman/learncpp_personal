#ifndef WORD_LIST_H
#define WORD_LIST_H
#include <string_view>
#include <vector>

namespace WordList {
    extern const std::vector<std::string_view> words;
    std::string_view pickRandomWord();
}

#endif