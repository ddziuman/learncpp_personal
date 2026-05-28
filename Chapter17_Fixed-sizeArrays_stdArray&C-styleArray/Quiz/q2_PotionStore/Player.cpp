#include "Player.h"
#include "../../../Chapter_R/3_RandomHImplementation/Random_class.h"
#include "../../../Playground/Chapter_I/CinInput.h"
#include <string>
#include <array>

std::string Player::getNameFromInput() {
    return CinInput::getValue<std::string>("Enter your name: ", true, true).value();
}

Player::Player(std::string_view name) 
: m_name {name}
, m_gold {Random::get(goldMin, goldMax)}
{}

void Player::greet() {
    std::cout << "Hello, " << m_name << ", you have " << m_gold << " gold.\n";
}

void Player::stats() {
    std::cout << "Your inventory contains:\n";
    for (const auto potion : Potion::types) {
        if (m_inventory[potion] > 0) {
            std::cout << m_inventory[potion] << "x potion of " << Potion::names[potion] << '\n';
        }
    }
    std::cout << "You are left with " << m_gold << " gold remaining.\n";
}

void Player::purchase(Potion::Type type) {
    if (Potion::costs[type] > m_gold) {
        std::cout << "You can not afford that.\n";
        return;
    }
    m_gold -= Potion::costs[type];
    m_inventory[type]++;

    std::cout << "You purchased a potion of " << Potion::names[type] << ". You have " << m_gold << " gold left.\n\n";
}