#include "Shop.h"
#include "Potion.h"
#include "../../../Playground/Chapter_I/CinInput.h"
#include <iostream>
#include <optional>

namespace Shop {
    void shop() {
        std::cout << "Here's our selection for today:\n";
        for (const auto type : Potion::types) {
            std::cout << type << ") " << Potion::names[type] << " costs " << Potion::costs[type] << '\n';
        }
    }
    
    void shopIntro() {
        std::cout << "Welcome to Roscoe's potion emprium!\n";
    }
    
    void shopOutro() {
        std::cout << "Thanks for shopping at Roscoe's potion emporium!";
    }

    std::optional<Potion::Type> choosePotion() {
        while (true) {
            char shopChoice = CinInput::getValue<char>("Enter the number of the potion you'd like to buy, or 'q' to quit: ", true, true).value();
            if (shopChoice == 'q') {
                return std::nullopt;
            }
            int index = shopChoice - '0'; // char-to-int conversion in this case
            if (index < 0 || index >= Potion::max_potions) {
                std::cout << "That is an invalid potion. Try choosing again.\n";
                continue;
            }
            return static_cast<Potion::Type>(index);
        }
    }
}