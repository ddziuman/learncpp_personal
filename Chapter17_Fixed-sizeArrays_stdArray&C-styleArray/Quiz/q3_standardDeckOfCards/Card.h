#ifndef CARD_H
#define CARD_H
#include <iostream>
#include <array>
#include <string>
#include <string_view>
using namespace std::string_view_literals;

struct Card {
    enum Rank {
        ace,
        two,
        three,
        four,
        five,
        six,
        seven,
        eight,
        nine,
        ten,
        jack,
        queen,
        king,
        max_ranks
    };
    enum Suit {
        clubs, // креста
        diamonds, // буба
        hearts, // чирва
        spades, // пика
        max_suits
    };
    static constexpr std::array<Suit, max_suits> allSuits {clubs, diamonds, hearts, spades};
    static constexpr std::array<Rank, max_ranks> allRanks {ace, two, three, four, five, six, seven, eight, nine, ten, jack, queen, king};

    Rank rank {};
    Suit suit {};

    int bjackValue() const;

    friend std::ostream& operator<<(std::ostream& out, const Card& card);
};

#endif