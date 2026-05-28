#ifndef PLAYER_H
#define PLAYER_H
#include "Potion.h"
#include <string>
#include <array>

class Player {
private:
    static constexpr int goldMin {80};
    static constexpr int goldMax {120};

    std::string m_name {};
    std::array<int, Potion::max_potions> m_inventory {};
    int m_gold {};

public:
    static std::string getNameFromInput();

    Player(std::string_view name);
    void greet();
    void stats();
    void purchase(Potion::Type type);

};

#endif