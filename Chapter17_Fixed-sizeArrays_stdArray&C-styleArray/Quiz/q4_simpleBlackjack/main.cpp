#include "../q3_standardDeckOfCards/Deck.h"
#include "../q3_standardDeckOfCards/Card.h"
#include "Player.h"

Player::GameOver bjackPlay() { // you WIN (player) or LOSE (dealer wins)
    Deck deck {};
    deck.shuffle();

    Player dealer {};
    Card dealerCard {deck.dealCard()};
    dealer.bjackScore += dealerCard.bjackValue();

    Player player {};
    Card playerCard1 {deck.dealCard()};
    player.bjackScore += playerCard1.bjackValue();
    Card playerCard2 {deck.dealCard()};
    player.bjackScore += calcScoreIncrement(playerCard2, player);
    
    std::cout << "The dealer is showing " << dealerCard << " (" << dealer.bjackScore << ")\n";
    std::cout << "You are showing " << playerCard1 << ' ' << playerCard2 << " (" << player.bjackScore << ")\n";
    // Player turn
    if (playerTurn(deck, player)) {
        return Player::dealerWin;
    }

    // Dealer turn
    if (dealerTurn(deck, dealer) || dealer.bjackScore < player.bjackScore) {
        return Player::playerWin;
    } else if (dealer.bjackScore == player.bjackScore) {
        return Player::tie;
    } else {
        return Player::dealerWin;
    }
}

int main() {
    Player::GameOver gameOver {bjackPlay()};
    if (gameOver == Player::playerWin) {
        std::cout << "You win!\n";
    } else if (gameOver == Player::dealerWin) {
        std::cout << "You lost!\n";
    } else {
        std::cout << "It's a Blackjack tie!\n";
    }

    return 0;
}