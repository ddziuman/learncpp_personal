#include "Player.h"
#include "../q3_standardDeckOfCards/Deck.h"
#include "../q3_standardDeckOfCards/Card.h"
#include "BjackSettings.h"
#include <iostream>
#include <string>

bool dealerTurn(Deck& deck, Player& dealer) { // returning whether dealer is BUST or NOT
    while (dealer.bjackScore < BjackSettings::dealerStopScore) {
        Card card {deck.dealCard()};
        dealer.bjackScore += calcScoreIncrement(card, dealer);
        std::cout << "The dealer flips a " << card << ". They now have: " << dealer.bjackScore << '\n';   
    }

    if (dealer.bjackScore > BjackSettings::bustScore) {
        std::cout << "The dealer went bust!\n";
        return true;
    }
    return false;
}

bool playerTurn(Deck& deck, Player& player) { // returning whether player is BUST or NOT
    while (hittingOrStanding()) {
        Card card {deck.dealCard()};
        player.bjackScore += calcScoreIncrement(card, player);
        std::cout << "You were dealt a " << card << ". You now have: " << player.bjackScore << '\n';
        if (player.bjackScore > BjackSettings::bustScore) {
            std::cout << "You went bust!\n";
            return true;
        }
    }
    return false;
}

bool hittingOrStanding() { // returning TRUE if hit, FALSE if stand
    while (true) {
        std::cout << "(h) to hit, or (s) to stand: ";
        std::string input {};
        std::getline(std::cin >> std::ws, input);
        if (input == "h") {
            return true;
        } else if (input == "s") {
            return false;
        } else {
            std::cout << "Didn't understand, try again\n";
        }
    }
}

int calcScoreIncrement(const Card& card, const Player& player) {
    if (card.rank == Card::ace && player.bjackScore + card.bjackValue() > BjackSettings::bustScore) {
        return 1;
    } else {
        return card.bjackValue();
    }
}