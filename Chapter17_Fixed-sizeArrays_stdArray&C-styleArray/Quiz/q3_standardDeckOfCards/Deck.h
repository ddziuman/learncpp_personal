#ifndef DECK_H
#define DECK_H
#include "Card.h"
#include <array>

class Deck {
private:
    // Card::max_ranks * Card::max_suits should equal 52
    std::array<Card, Card::max_ranks * Card::max_suits> m_cards {};
    std::size_t m_nextCardIndex {0};

public:
    Deck();
    Card dealCard();
    void shuffle();
};

#endif