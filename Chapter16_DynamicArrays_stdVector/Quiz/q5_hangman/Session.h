#ifndef SESSION_H
#define SESSION_H
#include "WordList.h"
#include <vector>
#include <string_view>
#include <utility>

class Session {
private:
    const std::string_view m_word {WordList::pickRandomWord()};
    int m_attemptsLeft {10};
    std::vector<char> m_guessedIndices {std::vector<char>(m_word.size())}; // vector of bools, for display
    std::vector<std::pair<char, bool>> m_guessesLog {};
    std::size_t m_guessedCount {0};

    bool markGuessedLetters(char guess); // TRUE if any were marked
    bool wasAlreadyGuessed(char guess);  // TRUE if 'guess' is in 'm_guessesLog'
    char guessNextLetter();
    bool hasWon();
    bool hasLost();

public:
    Session() = default;

    explicit Session(int attemptsLeft) : m_attemptsLeft {attemptsLeft}
    {}

    std::string_view getWord() const { return m_word; }

    void displayState();
    void welcome();
    void play();
};

#endif