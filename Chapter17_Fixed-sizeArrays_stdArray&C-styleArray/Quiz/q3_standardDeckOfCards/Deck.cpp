#include "Deck.h"
#include "../../../Chapter_R/3_RandomHImplementation/Random_class.h"
#include <cassert>
#include <algorithm>

Deck::Deck() {
    std::size_t index {0};
    for (const auto suit : Card::allSuits) {
        for (const auto rank : Card::allRanks) {
            m_cards[index].suit = suit;
            m_cards[index].rank = rank;
            index++;
        }
    }
}

Card Deck::dealCard() {
    assert(m_nextCardIndex < m_cards.size() && "Deck::dealCard ran out of cards");

    return m_cards[m_nextCardIndex++];
}

void Deck::shuffle() {
    std::shuffle(m_cards.begin(), m_cards.end(), Random::mt);
    m_nextCardIndex = 0;
}