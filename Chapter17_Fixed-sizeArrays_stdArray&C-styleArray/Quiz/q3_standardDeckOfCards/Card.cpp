#include "Card.h"
#include <iostream>

std::ostream& operator<<(std::ostream& out, const Card& card) {
    static constexpr std::array<char, Card::max_suits> allSuitNames {'C', 'D', 'H', 'S'};
    static constexpr std::array<char, Card::max_ranks> allRankNames {'A', '2', '3', '4', '5', '6', '7', '8', '9', 'T', 'J', 'Q', 'K'};

    out << allRankNames[card.rank] << allSuitNames[card.suit];
    return out;
}

int Card::bjackValue() const { // why 11 is for ace and 10s are for 10-king? not sure
    static constexpr std::array<int, max_ranks> rankValues {11, 2, 3, 4, 5, 6, 7, 8, 9, 10, 10, 10, 10};
    return rankValues[rank];
}