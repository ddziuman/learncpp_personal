#ifndef PLAYER_H
#define PLAYER_H
#include "../q3_standardDeckOfCards/Deck.h"
#include "../q3_standardDeckOfCards/Card.h"

struct Player { // the dealer / the player
    enum GameOver {
        playerWin,
        dealerWin,
        tie
    };
    int bjackScore {0};
};

bool dealerTurn(Deck& deck, Player& dealer); // TRUE if bust, FALSE otherwise

bool playerTurn(Deck& deck, Player& player); // TRUE if bust, FALSE otherwise

bool hittingOrStanding(); // TRUE if hit, FALSE if stand

int calcScoreIncrement(const Card& card, const Player& player);

#endif