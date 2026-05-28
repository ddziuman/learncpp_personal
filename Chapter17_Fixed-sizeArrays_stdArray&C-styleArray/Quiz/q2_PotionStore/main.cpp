#include "Shop.h"
#include "Player.h"
#include "Potion.h"
#include <optional>
#include <iostream>


int main() {
    Shop::shopIntro();

    Player player {Player::getNameFromInput()};
    player.greet();
    std::cout << '\n';

    std::optional<Potion::Type> potionChoice {};
    while (true) {
        Shop::shop();
        potionChoice = Shop::choosePotion();
        if (!potionChoice) break;
        player.purchase(potionChoice.value());
    }

    player.stats();
    std::cout << '\n';
    Shop::shopOutro();

    return 0;
}