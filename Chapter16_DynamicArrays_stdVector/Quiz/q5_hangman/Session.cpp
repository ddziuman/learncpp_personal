#include "Session.h"
#include "CinInput.h"
#include <vector>
#include <string_view>
#include <iostream>

bool Session::markGuessedLetters(char guess) {
    auto wordSize {m_word.size()};
    bool guessIsCorrect {};

    for (decltype(wordSize) i {0}; i < wordSize; i++) {
        if (m_word[i] == guess) {
            guessIsCorrect = true;
            m_guessedCount++;
            m_guessedIndices[i] = true;
        }
    }

    return guessIsCorrect;
}

bool Session::wasAlreadyGuessed(char guess) {
    for (auto cPair: m_guessesLog) {
        if (cPair.first == guess)
            return true;
    }
    return false;
}

void Session::displayState() {
    std::cout << "The word:";
    auto wordSize {m_word.size()};
    // The word itself:
    for (decltype(wordSize) i {0}; i < wordSize; i++) {
        std::cout << ' ';
        if (m_guessedIndices[i])
            std::cout << m_word[i];
        else
            std::cout << " _";
    }

    std::cout << "\tWrong guesses: ";
    // Attempts left:
    for (decltype(m_attemptsLeft) i {0}; i < m_attemptsLeft; i++) {
        std::cout << '+';
    }

    // Already guessed wrong letters:
    for (const auto cPair: m_guessesLog) {
        if (!cPair.second) {
            std::cout << cPair.first;
        }
    }

    std::cout << '\n';
}

char Session::guessNextLetter() {
    char guess {};
    while (true) {
        guess = CinInput::getValue<char>("Enter your next letter: ", true, true).value();

        if (wasAlreadyGuessed(guess)) {
            std::cout << "You have already guessed that: " << guess << ". Try again\n";
        } else {
            break;
        }
    }
    return guess;
}

void Session::welcome() {
    std::cout << "Welcome to C++man (a variant of hangman)\n"
                 "To win: guess the word. To lose: run out of pluses.\n\n";
}

bool Session::hasWon() {
    return m_attemptsLeft >= 0 && m_guessedCount == m_word.size();
}

bool Session::hasLost() {
    return m_attemptsLeft <= 0 && m_guessedCount != m_word.size();
}

void Session::play() {
    assert(m_attemptsLeft > 0);
    bool win {};
    bool lose {};
    do {
        displayState();
        char guess {guessNextLetter()}; // guaranteed to be unique
        bool correct {markGuessedLetters(guess)};
        m_guessesLog.push_back({guess, correct});

        if (correct) {
            std::cout << "Yes, '" << guess << "' is in the word!\n";
        } else {
            m_attemptsLeft--;
            std::cout << "No, '" << guess << "' is not in the word!\n";
        }

        win = hasWon();
        if (win) {
            std::cout << "You won! The word is indeed: " << m_word;
        }

        lose = hasLost();
        if (lose) {
            std::cout << "You lost! The word was: " << m_word;
        }

    } while (!win && !lose);
}